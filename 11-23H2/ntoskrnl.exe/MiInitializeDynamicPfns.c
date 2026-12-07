/*
 * XREFs of MiInitializeDynamicPfns
 * Callers:
 *     MiMapNewPfns
 *     MiRemovePhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAbortCombineScan
 *     MiCreatePfnTemplate
 *     MiDetermineNewPfnHeatState
 *     MiEndDpcGang
 *     MiInitializeAllResidentPageBasePfns
 *     MiInitializeDpcGang
 *     MiInitializeNewPfns
 *     MiLockProtoPoolPageForce
 *     MiPageCombiningActive
 *     MiReferenceControlAreaPfn
 *     MiRestrictRangeToNode
 *     MiSearchNumaNodeTable
 *     MiSetPfnRemovalRequested
 *     MiStartDpcGang
 *     MiUnlockProtoPoolPage
 *     MiUpdateLargePageBitMap
 *     MiUpdatePartitionChildPageCounts
 */

void __fastcall MiInitializeDynamicPfns(
        __int64 BugCheckParameter2,
        ULONG_PTR a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *v6; // rsi
  ULONG_PTR v10; // rbx
  KIRQL v11; // al
  unsigned __int64 v12; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  int v18; // eax
  int v19; // r9d
  ULONG_PTR v20; // rsi
  unsigned __int8 v21; // r13
  ULONG_PTR v22; // rax
  __int64 v23; // rbx
  _QWORD *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  int v27; // eax
  unsigned __int16 *v28; // rdx
  unsigned __int64 v29; // rcx
  ULONG_PTR v30; // r15
  __int64 v31; // r12
  unsigned __int8 v32; // di
  _DWORD *v33; // r9
  __int64 v34; // rdx
  int v35; // r14d
  ULONG_PTR v36; // rsi
  int v37; // eax
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  unsigned __int8 v42; // cl
  unsigned __int8 v43; // di
  struct _KPRCB *v44; // r10
  _DWORD *v45; // r9
  int v46; // eax
  _DWORD *v47; // r9
  __int64 v48; // rdx
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r9
  _DWORD *v51; // r8
  int v52; // eax
  unsigned __int8 v53[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v54; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v55; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v56; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v57; // [rsp+58h] [rbp-A8h]
  __int128 v58; // [rsp+60h] [rbp-A0h]
  __int128 v59; // [rsp+70h] [rbp-90h]
  __int128 v60; // [rsp+80h] [rbp-80h]
  __int128 v61; // [rsp+90h] [rbp-70h]
  __int128 v62; // [rsp+A0h] [rbp-60h]
  __int128 v63; // [rsp+B0h] [rbp-50h]
  __m128i v64[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v65[46]; // [rsp+F0h] [rbp-10h] BYREF

  v6 = a3;
  v57 = a3;
  v56 = a6;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  memset(v65, 0, 0x168uLL);
  LOWORD(v54) = *v6;
  v10 = 48 * BugCheckParameter2 - 0x220000000000LL;
  LODWORD(v55) = 5;
  if ( (a4 & 0x10000A) == 8 )
  {
    v11 = ExAcquireSpinLockExclusive(&dword_140C6B5E0);
    qword_140C6F790 += a2;
    v12 = v11;
    byte_140C6B50C = 1;
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C6B5E0);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v12 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
        v17 = (v16 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v12);
    v6 = v57;
    LODWORD(v55) = 6;
  }
  if ( (a4 & 1) != 0 )
  {
    memset(v64, 0, sizeof(v64));
    if ( (a4 & 0x3000) != 0 )
    {
      v18 = MiDetermineNewPfnHeatState(0, (a4 >> 12) & 1);
      MiInitializeAllResidentPageBasePfns(v6, BugCheckParameter2, a2, v19, 1, v18 == 0, 0);
    }
    if ( (a4 & 2) != 0 )
    {
      v20 = *(_QWORD *)(a5 + 8);
      MiReferenceControlAreaPfn(**(_QWORD **)a5, *(_QWORD *)a5, a2);
      a4 |= *(_DWORD *)(a5 + 16);
    }
    else
    {
      if ( v57 != (unsigned __int16 *)&MiSystemPartition )
      {
        MiUpdatePartitionChildPageCounts((__int64)v57, (__int64)&MiSystemPartition, BugCheckParameter2, a2);
      }
      v20 = 0LL;
    }
    v55 = 0LL;
    v21 = 17;
    v53[0] = 17;
    if ( a5 )
    {
      MiCreatePfnTemplate((__int64)v64, a4, v54);
    }
    while ( a2 )
    {
      v22 = MiRestrictRangeToNode(BugCheckParameter2, a2);
      v23 = v22;
      if ( a5 )
      {
        if ( v22 > (unsigned __int64)(4096 - (unsigned int)(v20 & 0xFFF)) >> 3 )
        {
          v23 = (unsigned __int64)(4096 - (unsigned int)(v20 & 0xFFF)) >> 3;
        }
        v55 = MiLockProtoPoolPageForce(v20, v53);
        MiInitializeNewPfns(
          (__m128i *)(48 * BugCheckParameter2 - 0x220000000000LL),
          v23,
          v64,
          v54,
          a4,
          *(_QWORD *)a5,
          (unsigned __int64 *)v20);
        v21 = v53[0];
      }
      else
      {
        v24 = MiSearchNumaNodeTable(BugCheckParameter2);
        MiInitializeDpcGang(v65, *((_DWORD *)v24 + 2), v25, 1u);
        v65[21] = (__int64)v57;
        v27 = LODWORD(v65[23]) | 4;
        HIDWORD(v65[22]) = a4;
        v65[0] = BugCheckParameter2;
        v65[1] = v23;
        LODWORD(v65[23]) |= 4u;
        v65[20] = (__int64)v56;
        if ( v56 )
        {
          v27 |= 8u;
          LODWORD(v65[23]) = v27;
        }
        if ( (a4 & 0x80000) == 0 )
        {
          LODWORD(v65[23]) = v27 | 2;
        }
        MiStartDpcGang((__int64)v65, v26);
        MiEndDpcGang((__int64)v65);
      }
      if ( v20 )
      {
        MiUnlockProtoPoolPage(v55, v21);
        v20 += 8 * v23;
      }
      a2 -= v23;
      BugCheckParameter2 += v23;
      v56 += 2048 * v23;
    }
    return;
  }
  if ( (a4 & 2) == 0 )
  {
    MiUpdateLargePageBitMap((unsigned __int64)&MiSystemPartition, BugCheckParameter2, a2, 0, 0);
  }
  v28 = *(unsigned __int16 **)(qword_140C67488 + 8 * ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL));
  *((_QWORD *)&v62 + 1) |= 0x8000000000000000uLL;
  *((_QWORD *)&v59 + 1) |= 0x8000000000000000uLL;
  v29 = (unsigned __int64)*v28 << 43;
  BYTE2(v60) = v55 | BYTE2(v60) & 0xF8;
  v56 = v28;
  *((_QWORD *)&v60 + 1) ^= (*((_QWORD *)&v60 + 1) ^ v29) & 0x1FF80000000000LL;
  if ( v28 != (unsigned __int16 *)&MiSystemPartition )
  {
    MiUpdatePartitionChildPageCounts((__int64)&MiSystemPartition, (__int64)v28, BugCheckParameter2, a2);
  }
  v30 = v10 + 48 * a2;
  v31 = 0LL;
  v32 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu )
  {
    v33 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v32 == 2 )
    {
      LODWORD(v34) = 4;
    }
    else
    {
      v34 = (-1LL << (v32 + 1)) & 4;
    }
    v33[5] |= v34;
  }
  v53[0] = v32;
  if ( v10 < v30 )
  {
    v35 = a4 & 0x20;
    v36 = v10 + 24;
    while ( 1 )
    {
      v54 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v36, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v54);
        }
        while ( *(__int64 *)v36 < 0 );
      }
      if ( (*(_BYTE *)(v36 + 11) & 0x40) != 0 )
      {
        MiSetPfnRemovalRequested(v10, 0, 1, 0LL);
      }
      LOBYTE(v37) = MiPageCombiningActive((__int64)v56);
      if ( v37 )
      {
        break;
      }
      if ( v35 )
      {
        goto LABEL_56;
      }
      v38 = v59;
      *(_OWORD *)v10 = v58;
      v39 = v60;
LABEL_57:
      *(_OWORD *)(v10 + 16) = v38;
      *(_OWORD *)(v10 + 32) = v39;
LABEL_58:
      _InterlockedAnd64((volatile signed __int64 *)v36, 0x7FFFFFFFFFFFFFFFuLL);
      v10 += 48LL;
      v36 += 48LL;
      if ( (++v31 & 0x3F) != 0 || !KeShouldYieldProcessor() )
      {
        v32 = v53[0];
      }
      else
      {
        if ( (_DWORD)KiIrqlFlags && (v42 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v42 <= 0xFu )
        {
          v43 = v53[0];
          if ( v53[0] <= 0xFu && v42 >= 2u )
          {
            v44 = KeGetCurrentPrcb();
            v45 = v44->SchedulerAssist;
            v43 = v53[0];
            v46 = ~(unsigned __int16)(-1LL << (v53[0] + 1));
            v17 = (v46 & v45[5]) == 0;
            v45[5] &= v46;
            if ( v17 )
            {
              KiRemoveSystemWorkPriorityKick(v44);
            }
          }
        }
        else
        {
          v43 = v53[0];
        }
        __writecr8(v43);
        v32 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu )
        {
          v47 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v32 == 2 )
          {
            LODWORD(v48) = 4;
          }
          else
          {
            v48 = (-1LL << (v32 + 1)) & 4;
          }
          v47[5] |= v48;
        }
        v53[0] = v32;
      }
      if ( v10 >= v30 )
      {
        goto LABEL_78;
      }
    }
    v40 = v59;
    *(_OWORD *)v10 = v58;
    v41 = v60;
    *(_OWORD *)(v10 + 16) = v40;
    *(_OWORD *)(v10 + 32) = v41;
    MiAbortCombineScan(v10);
    if ( !v35 )
    {
      goto LABEL_58;
    }
LABEL_56:
    v38 = v62;
    *(_OWORD *)v10 = v61;
    v39 = v63;
    goto LABEL_57;
  }
LABEL_78:
  if ( (_DWORD)KiIrqlFlags )
  {
    v49 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && v32 <= 0xFu && v49 >= 2u )
    {
      v50 = KeGetCurrentPrcb();
      v51 = v50->SchedulerAssist;
      v32 = v53[0];
      v52 = ~(unsigned __int16)(-1LL << (v53[0] + 1));
      v17 = (v52 & v51[5]) == 0;
      v51[5] &= v52;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick(v50);
      }
    }
  }
  __writecr8(v32);
}
