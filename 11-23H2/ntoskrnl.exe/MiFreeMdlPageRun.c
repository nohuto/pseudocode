/*
 * XREFs of MiFreeMdlPageRun
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 *     MiDeleteAweInfoPages
 *     MiFreePagesFromMdl
 *     MiFreePartitionPageRun
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiCheckSlabPfnBitmap
 *     MiConvertSmallPageRangeToLarge
 *     MiFreeLargePageMemory
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockPageInline
 *     MiResidentPageDangleFree
 *     MiReturnCommit
 *     MiUpdateLargePageBitMap
 */

__int64 __fastcall MiFreeMdlPageRun(ULONG_PTR a1, unsigned __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v5; // r12
  unsigned __int64 v6; // r15
  bool v7; // zf
  __int64 v9; // r9
  unsigned __int64 v10; // rbp
  __int64 v11; // rbx
  __int16 v12; // r12
  unsigned __int8 CurrentIrql; // r14
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 *v19; // rcx
  _DWORD *SchedulerAssist; // r8
  int v21; // ecx
  unsigned int v22; // ebp
  __int64 *v23; // rsi
  __int64 v24; // rbx
  __int64 v25; // r14
  unsigned int v26; // edx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rbx
  unsigned __int64 v31; // rsi
  unsigned __int8 v32; // al
  struct _KPRCB *v33; // r10
  _DWORD *v34; // r9
  int v35; // eax
  __int64 v36; // rax
  __int64 *v37; // rcx
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rdx
  unsigned __int8 v40; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v42; // eax
  volatile signed __int64 *v43; // r10
  unsigned __int64 v44; // r8
  struct _KPRCB *v45; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v47; // eax
  int v48; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int64 *v49; // [rsp+38h] [rbp-50h]
  unsigned __int64 v50; // [rsp+40h] [rbp-48h]
  int v51; // [rsp+A0h] [rbp+18h]

  v50 = -1LL;
  v4 = 0LL;
  v51 = a3 & 1;
  v5 = a4;
  v6 = a2;
  v7 = a2 == 0;
  while ( !v7 )
  {
    v9 = (__int64)MiLargePageSizes;
    if ( (a1 & 0xF) != 0 )
    {
LABEL_4:
      if ( v50 != (a1 & 0xFFFFFFFFFFFFFE00uLL) )
      {
        v50 = a1 & 0xFFFFFFFFFFFFFE00uLL;
        v28 = 48 * a1 - 0x220000000000LL;
        v29 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v28 + 40) >> 43) & 0x3FFLL));
        if ( !(unsigned int)MiCheckSlabPfnBitmap(v28, 1LL, 0) )
        {
          MiUpdateLargePageBitMap(v29, a1 & 0xFFFFFFFFFFFFFE00uLL, 0x200uLL, 0, 0);
        }
      }
      v10 = 1LL;
      v11 = 48 * a1 - 0x220000000000LL;
      v12 = 0;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          v9 = 4LL;
        }
        else
        {
          v9 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v9;
      }
      v48 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v48);
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      v14 = *(_QWORD *)(v11 + 40);
      v15 = *(_QWORD *)(qword_140C67488 + 8 * ((v14 >> 43) & 0x3FF));
      v16 = (_QWORD *)qword_140C69948;
      v49 = (volatile signed __int64 *)v15;
      if ( qword_140C69948 )
      {
        if ( ((v14 >> 60) & 7) == 1 )
        {
          v38 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * a1) >> 4);
          if ( qword_140C69948 )
          {
            do
            {
              v39 = v16[3];
              if ( v38 >= v39 )
              {
                if ( v38 - v39 < v16[4] )
                {
                  v10 = 0LL;
                  v12 = 256;
                  goto LABEL_66;
                }
                v16 = (_QWORD *)v16[1];
              }
              else
              {
                v16 = (_QWORD *)*v16;
              }
            }
            while ( v16 );
          }
        }
      }
      if ( !v51 || (v18 = a4) == 0 )
      {
        v17 = MiCheckSlabPfnBitmap(48 * a1 - 0x220000000000LL, 1LL, 0);
        v15 = (__int64)v49;
        if ( !v17 )
        {
          v12 = 2 - (v51 != 0);
          goto LABEL_66;
        }
        v18 = a4;
      }
      if ( *(_WORD *)(v11 + 32) == 2 )
      {
        v10 = 0LL;
        *(_BYTE *)(v11 + 34) = *(_BYTE *)(v11 + 34) & 0xF8 | 5;
        v19 = *(__int64 **)(v18 + 80);
        if ( *v19 != v18 + 72 )
        {
          goto LABEL_87;
        }
        *(_QWORD *)v11 = v18 + 72;
        *(_QWORD *)(v11 + 8) = v19;
        *v19 = v11;
        *(_QWORD *)(v18 + 80) = v11;
        ++*(_QWORD *)(v18 + 88);
      }
      else
      {
LABEL_66:
        *(_QWORD *)(v11 + 24) &= 0xC000000000000000uLL;
        v7 = *(_WORD *)(v11 + 32) == 2;
        *(_WORD *)(v11 + 32) -= 2;
        if ( v7 )
        {
          MiInsertPageInFreeOrZeroedList(a1, v12);
          v15 = (__int64)v49;
        }
        else
        {
          *(_BYTE *)(v11 + 34) |= 7u;
          *(_QWORD *)(v11 + 24) |= 0x4000000000000000uLL;
          v10 = 0LL;
        }
      }
      if ( CurrentIrql != 17 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v40 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && CurrentIrql <= 0xFu && v40 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v9 = (__int64)CurrentPrcb->SchedulerAssist;
            v42 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v7 = (v42 & *(_DWORD *)(v9 + 20)) == 0;
            *(_DWORD *)(v9 + 20) &= v42;
            if ( v7 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
            v15 = (__int64)v49;
          }
        }
        __writecr8(CurrentIrql);
      }
      if ( v10 )
      {
        MiReturnCommit(v15, v10, v15, v9);
        v43 = v49;
        v44 = v10;
        if ( v49 != (volatile signed __int64 *)&MiSystemPartition )
        {
          goto LABEL_86;
        }
        v45 = KeGetCurrentPrcb();
        CachedResidentAvailable = (int)v45->CachedResidentAvailable;
        if ( (_DWORD)CachedResidentAvailable == -1 )
        {
          goto LABEL_86;
        }
        if ( CachedResidentAvailable + v10 > 0x100 )
        {
LABEL_82:
          if ( (int)CachedResidentAvailable > 192
            && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                    (volatile signed __int32 *)&v45->CachedResidentAvailable,
                                                    192,
                                                    CachedResidentAvailable) )
          {
            v44 = v10 + (int)CachedResidentAvailable - 192;
          }
          if ( v44 )
          {
LABEL_86:
            _InterlockedExchangeAdd64(v43 + 2160, v44);
          }
        }
        else
        {
          while ( 1 )
          {
            v47 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&v45->CachedResidentAvailable,
                    CachedResidentAvailable + v10,
                    CachedResidentAvailable);
            v7 = (_DWORD)CachedResidentAvailable == v47;
            LODWORD(CachedResidentAvailable) = v47;
            if ( v7 )
            {
              break;
            }
            if ( v47 == -1 || v47 + v10 > 0x100 )
            {
              goto LABEL_82;
            }
          }
        }
      }
      v5 = a4;
      v4 += v10;
      ++a1;
      v7 = --v6 == 0;
    }
    else
    {
      v21 = 0;
      if ( (KeFeatureBits & 0x2000000000LL) != 0 )
      {
        v22 = 0;
      }
      else
      {
        v21 = 1;
        v22 = 1;
      }
      v23 = &MiLargePageSizes[v21];
      while ( 1 )
      {
        v24 = *v23;
        if ( v6 >= *v23 && ((v24 - 1) & a1) == 0 )
        {
          v25 = 48 * a1 - 0x220000000000LL;
          if ( !(unsigned int)MiCheckSlabPfnBitmap(v25, *v23, 0) )
          {
            if ( (unsigned int)MiResidentPageDangleFree(a1, v22) )
            {
              break;
            }
          }
        }
        ++v22;
        ++v23;
        if ( v22 >= 3 )
        {
          goto LABEL_4;
        }
      }
      if ( v51 && v5 )
      {
        MiConvertSmallPageRangeToLarge(a1, v26);
        v31 = (unsigned __int8)MiLockPageInline(v25);
        *(_BYTE *)(v25 + 34) = *(_BYTE *)(v25 + 34) & 0xF8 | 5;
        _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v32 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && (unsigned __int8)v31 <= 0xFu && v32 >= 2u )
          {
            v33 = KeGetCurrentPrcb();
            v34 = v33->SchedulerAssist;
            v35 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v31 + 1));
            v7 = (v35 & v34[5]) == 0;
            v34[5] &= v35;
            if ( v7 )
            {
              KiRemoveSystemWorkPriorityKick(v33);
            }
          }
        }
        __writecr8(v31);
        v36 = v5 + 24LL * v22;
        v37 = *(__int64 **)(v36 + 8);
        if ( *v37 != v36 )
        {
LABEL_87:
          __fastfail(3u);
        }
        *(_QWORD *)v25 = v36;
        *(_QWORD *)(v25 + 8) = v37;
        *v37 = v25;
        *(_QWORD *)(v36 + 8) = v25;
        ++*(_QWORD *)(v36 + 16);
        v27 = 0LL;
      }
      else
      {
        v27 = MiFreeLargePageMemory(a1, v26, v51 + 6);
      }
      v4 += v27;
      a1 += v24;
      v6 -= v24;
      v7 = v6 == 0;
    }
  }
  return v4;
}
