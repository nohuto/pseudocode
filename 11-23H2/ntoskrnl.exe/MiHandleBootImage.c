/*
 * XREFs of MiHandleBootImage
 * Callers:
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     DbgLoadImageSymbolsUnicode
 *     DbgUnLoadImageSymbolsUnicode
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MiAcquireNonPagedResources
 *     MiAllocateDriverPage
 *     MiBootImageRelocated
 *     MiCheckSlabPfnBitmap
 *     MiFindLoaderAppliedHotPatchEntry
 *     MiFreeBootDriverPages
 *     MiGetBootImagePageProtection
 *     MiImportOptimizationCompatibleWithDriverRelocation
 *     MiMapSystemImageWithLargePage
 *     MiMarkPfnVerified
 *     MiReleaseSystemImageVa
 *     MiTradeBootImagePage
 *     MiUpdatePageFileHighInPte
 *     MiUseLargeDriverPage
 *     RtlImageNtHeader
 */

void __fastcall MiHandleBootImage(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rsi
  int v5; // ebp
  __int64 v6; // r14
  unsigned int v7; // edi
  PIMAGE_NT_HEADERS v8; // rax
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r11
  char v13; // bl
  __int64 v14; // r15
  unsigned int v15; // ecx
  __int64 v16; // r15
  void *v17; // rbp
  int v18; // ecx
  unsigned int v19; // esi
  unsigned __int64 v20; // r15
  __int64 v21; // r12
  __int64 v22; // rdi
  unsigned int BootImagePageProtection; // eax
  ULONG_PTR DriverPage; // rax
  unsigned __int64 v25; // rax
  __int64 *LoaderAppliedHotPatchEntry; // rax
  int v27; // r15d
  bool v28; // zf
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdi
  __int64 CurrentIrql; // rbp
  _DWORD *SchedulerAssist; // r9
  __int64 v33; // rdx
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // r13
  unsigned __int64 v36; // rbp
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned __int8 v39; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v41; // r9
  int v42; // eax
  PVOID v43; // rcx
  char *v44; // rax
  int v45; // [rsp+30h] [rbp-98h]
  unsigned __int64 v46; // [rsp+38h] [rbp-90h] BYREF
  unsigned __int64 v47; // [rsp+40h] [rbp-88h]
  int v48; // [rsp+48h] [rbp-80h]
  __int64 v49; // [rsp+50h] [rbp-78h] BYREF
  void *v50; // [rsp+58h] [rbp-70h]
  __int64 v51; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v52; // [rsp+68h] [rbp-60h]
  PIMAGE_NT_HEADERS v53; // [rsp+70h] [rbp-58h]
  unsigned __int64 v54; // [rsp+78h] [rbp-50h]
  __int64 v58; // [rsp+E8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a2 + 48);
  v5 = dword_140C65904;
  v6 = a2;
  v7 = (unsigned int)dword_140C6993C >> 12;
  LODWORD(v58) = (unsigned int)dword_140C6993C >> 12;
  v45 = dword_140C65904;
  v54 = v3;
  v8 = RtlImageNtHeader((PVOID)v3);
  v9 = *(unsigned int *)(v6 + 64) + 4095LL;
  v53 = v8;
  v10 = v9 >> 12;
  v52 = v10;
  v11 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v50 = (void *)v11;
  v47 = v11 + 8LL * (unsigned int)v10;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v3) )
  {
    v25 = ((_DWORD)v10 + 511) & 0xFFFFFE00;
    LODWORD(v10) = v25;
    v52 = v25;
    v12 = v11 + 8 * v25;
    v7 = (v7 + 511) & 0xFFFFFE00;
    v47 = v12;
    LODWORD(v58) = v7;
  }
  else
  {
    v12 = v47;
  }
  v13 = 4;
  if ( dword_140C6993C && (LoaderAppliedHotPatchEntry = MiFindLoaderAppliedHotPatchEntry(v6, a1)) != 0LL )
  {
    v27 = ((8 * (unsigned __int64)*((unsigned int *)LoaderAppliedHotPatchEntry + 11)) >> 12)
        + (((8LL * *((unsigned int *)LoaderAppliedHotPatchEntry + 11)) & 0xFFF) != 0);
    v28 = 2 * v27 == 0;
    v14 = (unsigned int)(2 * v27);
    v48 = v14;
    if ( !v28 )
    {
      v29 = v12 + 8 * v14;
      v30 = 0LL;
      v46 = v29;
      CurrentIrql = KeGetCurrentIrql();
      v51 = CurrentIrql;
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( (_BYTE)CurrentIrql == 2 )
        {
          LODWORD(v33) = 4;
        }
        else
        {
          v29 = v46;
          v33 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v33;
      }
      if ( v12 < v29 )
      {
        v34 = v46;
        v35 = v12;
        do
        {
          v49 = MI_READ_PTE_LOCK_FREE(v35);
          v36 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v49) >> 12) & 0xFFFFFFFFFFLL)
              - 0x220000000000LL;
          LODWORD(v46) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v36 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v46);
            }
            while ( *(__int64 *)(v36 + 24) < 0 );
          }
          if ( ((*(_QWORD *)(v36 + 40) >> 60) & 7) != 3 )
          {
            MiMarkPfnVerified(v36, 4);
          }
          if ( (unsigned int)MiCheckSlabPfnBitmap(v36, 1LL, 0) )
          {
            if ( (unsigned int)MiCheckSlabPfnBitmap(v36, 1LL, 1) )
            {
              v37 = 7LL;
            }
            else
            {
              ++v30;
              v37 = 3LL;
            }
          }
          else
          {
            v37 = 1LL;
            ++qword_140C69A70;
          }
          v38 = *(_QWORD *)(v36 + 16);
          *(_WORD *)(v36 + 32) = 3;
          *(_QWORD *)(v36 + 16) = MiUpdatePageFileHighInPte(v38, v37);
          _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v35 += 8LL;
        }
        while ( v35 < v34 );
        v3 = v54;
        v6 = a2;
        LODWORD(v14) = v48;
        LODWORD(v10) = v52;
        v11 = (unsigned __int64)v50;
        LOBYTE(CurrentIrql) = v51;
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v39 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && (unsigned __int8)CurrentIrql <= 0xFu && v39 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v41 = CurrentPrcb->SchedulerAssist;
          v42 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
          v28 = (v42 & v41[5]) == 0;
          v41[5] &= v42;
          if ( v28 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8((unsigned __int8)CurrentIrql);
      if ( v30 )
      {
        MiAcquireNonPagedResources(MiSystemPartition, v30, 0LL, 0LL);
        qword_140C6FAD8 += v30;
      }
      _InterlockedExchangeAdd64(&qword_140C65C68, (unsigned int)v14);
      v43 = *(PVOID *)(v6 + 48);
      if ( v43 == PsNtosImageBase || v43 == PsHalImageBase )
      {
        qword_140C69A68 += v30 - (unsigned int)v14;
      }
      else
      {
        _InterlockedExchangeAdd(&dword_140C69A90, v30 - v14);
      }
      v5 = v45;
      v12 = v47;
      v7 = v58;
    }
  }
  else
  {
    LODWORD(v14) = 0;
  }
  v15 = v7 - v14;
  if ( (PVOID)v3 != PsNtosImageBase && (PVOID)v3 != PsHalImageBase )
  {
    v15 += v5;
  }
  if ( v15 )
  {
    MiFreeBootDriverPages((void *)v3, v12 + 8LL * (unsigned int)v14, v15, 1, a3);
  }
  if ( (PVOID)v3 != PsNtosImageBase && (PVOID)v3 != PsHalImageBase )
  {
    v16 = (__int64)v53;
    v17 = 0LL;
    v53->OptionalHeader.ImageBase = v3;
    if ( (*(_DWORD *)(v6 + 104) & 0x800000) == 0 )
    {
      if ( (*(_BYTE *)(v16 + 22) & 1) != 0
        || *(_DWORD *)(v16 + 132) <= 5u
        || (v18 = *(_DWORD *)(v16 + 176)) != 0 && (unsigned int)(*(_DWORD *)(v16 + 180) + v18) > *(_DWORD *)(v6 + 64) )
      {
        v13 = 0;
      }
      else
      {
        if ( (unsigned int)MiImportOptimizationCompatibleWithDriverRelocation(v6) )
        {
          if ( !v7 )
          {
            if ( (unsigned int)MiUseLargeDriverPage((PCUNICODE_STRING)(v6 + 88)) )
            {
              DbgUnLoadImageSymbolsUnicode((PCUNICODE_STRING)(v6 + 88), v3, 0xFFFFFFFFLL);
              v13 = 6;
              v44 = MiMapSystemImageWithLargePage(0LL, v10, (const void *)v3);
              v17 = v44;
              if ( v44 )
              {
                v13 = 7;
                MiBootImageRelocated(a1, v6, v3, (__int64)v44, v16, v10);
                MiFreeBootDriverPages((void *)v3, v11, (unsigned int)v10, 0, a3);
                MiReleaseSystemImageVa(v3, v10 + v45);
              }
            }
          }
        }
        if ( (v13 & 1) != 0 )
        {
          goto LABEL_28;
        }
      }
      v51 = 0LL;
      v17 = (void *)v3;
      v50 = (void *)v3;
      v19 = 0;
      v20 = v11 + 8LL * (unsigned int)v10;
      if ( v11 < v20 )
      {
        v21 = (__int64)v53;
        do
        {
          v58 = MI_READ_PTE_LOCK_FREE(v11);
          v22 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v58) >> 12) & 0xFFFFFFFFFFLL)
              - 0x220000000000LL;
          if ( !(unsigned int)MiCheckSlabPfnBitmap(v22, 1LL, 0) )
          {
            BootImagePageProtection = MiGetBootImagePageProtection(v19, v21, v22, &v51);
            DriverPage = MiAllocateDriverPage((__int64)MiSystemPartition, BootImagePageProtection, 1);
            if ( DriverPage != -1LL )
            {
              MiTradeBootImagePage(v11, DriverPage);
            }
          }
          v11 += 8LL;
          v19 += 4096;
        }
        while ( v11 < v20 );
        v6 = a2;
        v17 = v50;
      }
LABEL_28:
      if ( (v13 & 2) != 0 )
      {
        if ( (unsigned int)DbgLoadImageSymbolsUnicode((PCUNICODE_STRING)(v6 + 88), v17) )
        {
          *(_DWORD *)(v6 + 104) |= 0x100000u;
        }
      }
    }
  }
}
