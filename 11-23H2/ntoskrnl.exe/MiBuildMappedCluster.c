/*
 * XREFs of MiBuildMappedCluster
 * Callers:
 *     MiGatherMappedPages
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiLockPageInline
 *     MiMapPageInHyperSpaceWorker
 *     MiReferencePageForModifiedWrite
 *     MiReleaseWriteInProgressCharges
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWriteCompletePfn
 */

unsigned __int64 *__fastcall MiBuildMappedCluster(_QWORD *a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 *v4; // r15
  unsigned __int64 v5; // r9
  __int64 v6; // r13
  __int64 v7; // rdi
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  unsigned __int64 SchedulerAssist; // r9
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r14
  __int64 v15; // rcx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  int v20; // ecx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rsi
  __int64 v23; // rsi
  unsigned __int64 v24; // rsi
  unsigned __int64 *result; // rax
  __int64 v26; // rbx
  unsigned __int64 v27; // rax
  ULONG_PTR v28; // rsi
  unsigned __int64 v29; // rax
  int v30; // ecx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  char *Pool; // rax
  char *v34; // rbx
  unsigned __int64 *v35; // rsi
  unsigned __int64 *v36; // r14
  __int64 v37; // rcx
  unsigned __int64 v38; // r12
  unsigned __int64 v39; // r15
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rax
  ULONG_PTR v42; // r14
  __int64 v43; // r9
  int v44; // eax
  unsigned __int64 v45; // rax
  int v46; // eax
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rsi
  unsigned __int64 *v49; // r15
  __int64 v50; // rbx
  unsigned __int64 v51; // r14
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v54; // eax
  bool v55; // zf
  unsigned __int64 v56; // rsi
  unsigned __int64 v57; // r15
  unsigned __int64 v58; // r14
  unsigned __int64 v59; // r12
  __int64 v60; // rbx
  unsigned __int64 v61; // r15
  unsigned __int8 v62; // cl
  struct _KPRCB *v63; // r10
  int v64; // eax
  unsigned __int64 v65; // [rsp+28h] [rbp-59h]
  char *v66; // [rsp+28h] [rbp-59h]
  unsigned __int64 v67; // [rsp+28h] [rbp-59h]
  unsigned __int64 v68; // [rsp+30h] [rbp-51h]
  unsigned __int64 *v69; // [rsp+30h] [rbp-51h]
  unsigned __int64 v70; // [rsp+38h] [rbp-49h]
  unsigned __int64 v71; // [rsp+40h] [rbp-41h]
  unsigned __int64 v72; // [rsp+48h] [rbp-39h]
  unsigned __int64 *v73; // [rsp+50h] [rbp-31h]
  __int64 v74; // [rsp+58h] [rbp-29h]
  unsigned __int64 v75; // [rsp+60h] [rbp-21h]
  int v76; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int64 v77; // [rsp+70h] [rbp-11h]
  unsigned __int64 *v78; // [rsp+78h] [rbp-9h]
  unsigned __int64 v79; // [rsp+80h] [rbp-1h]
  unsigned __int64 *v80; // [rsp+88h] [rbp+7h]
  unsigned __int64 v81; // [rsp+90h] [rbp+Fh]
  unsigned __int64 *v83; // [rsp+F0h] [rbp+6Fh] BYREF
  int v84; // [rsp+F8h] [rbp+77h]
  unsigned __int8 v85; // [rsp+100h] [rbp+7Fh] BYREF

  v84 = a3;
  v83 = a2;
  v4 = a2;
  v85 = 0;
  v5 = a1[5];
  v6 = a1[1];
  v7 = a1[2];
  v78 = a2 + 6;
  v73 = a2 + 6;
  v8 = v6 | 0x8000000000000000uLL;
  v79 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x44000000000LL) >> 4);
  v81 = v8;
  v9 = v8 & 0xFFFFFFFFFFFFF000uLL;
  v68 = v8;
  v74 = *(_QWORD *)(qword_140C67488 + 8 * ((v5 >> 43) & 0x3FF));
  if ( qword_140C65C00 && (v7 & 0x10) == 0 )
  {
    v7 &= ~qword_140C65C00;
  }
  v10 = v7 >> 16;
  if ( v9 < *(_QWORD *)(v10 + 8) )
  {
    v9 = *(_QWORD *)(v10 + 8);
  }
  v11 = v9;
  if ( v9 < v8 - 120 )
  {
    v11 = v8 - 120;
  }
  v77 = v5 & 0xFFFFFFFFFFLL;
  SchedulerAssist = MiMapPageInHyperSpaceWorker(v5 & 0xFFFFFFFFFFLL, &v85, 0x80000000);
  v65 = SchedulerAssist;
  v70 = v8;
  v80 = (unsigned __int64 *)(v8 & 0xFFF);
  v13 = v8;
  v14 = (unsigned __int64)v80 + SchedulerAssist;
  if ( a3 && v8 > v9 )
  {
    do
    {
      v14 -= 8LL;
      if ( (*(_QWORD *)v14 & 0xC01LL) != 0x800 )
      {
        break;
      }
      v32 = ((*(_QWORD *)v14 & (unsigned __int64)~qword_140C65C00) >> 12) & 0xFFFFFFFFFFLL;
      if ( v32 > qword_140C65C60
        || !_bittest64((const signed __int64 *)(48 * v32 - 0x21FFFFFFFFD8LL), 0x36u)
        || (*(_BYTE *)(48 * v32 - 0x220000000000LL + 34) & 0x10) == 0
        || *(_WORD *)(48 * v32 - 0x220000000000LL + 32)
        || v74 != *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(48 * v32 - 0x220000000000LL + 40) >> 43) & 0x3FFLL)) )
      {
        break;
      }
      v8 -= 8LL;
      if ( v8 >= v11 )
      {
        v13 = v8;
      }
    }
    while ( v8 > v9 );
    v4 = v83;
    v70 = v13;
    v81 = v8;
  }
  v15 = *(unsigned int *)(v10 + 44);
  v16 = ((unsigned __int16)v14 ^ (unsigned __int16)v13) & 0xFFF ^ v14;
  v17 = (v13 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  if ( v17 > *(_QWORD *)(v10 + 8) + 8 * v15 )
  {
    v17 = *(_QWORD *)(v10 + 8) + 8 * v15;
  }
  v75 = v17;
  v18 = v17;
  if ( v17 > v13 + 128 )
  {
    v18 = v13 + 128;
  }
  v72 = v18;
  if ( !v84 )
  {
    v72 = v13 + 8;
    v17 = v13 + 8;
    v75 = v13 + 8;
  }
  v19 = v13;
  v71 = v13;
  v20 = 1;
  v84 = 1;
  if ( v13 < v17 )
  {
    v21 = v68;
    while ( v19 != v21 )
    {
      if ( v20 != 3 || (__int64)(((char *)v73 - (char *)v4 - 48) & 0xFFFFFFFFFFFFFFF8uLL) < 128 )
      {
        v26 = *(_QWORD *)v16;
        if ( (*(_QWORD *)v16 & 0xC01LL) == 0x800 )
        {
          v27 = ((v26 & (unsigned __int64)~qword_140C65C00) >> 12) & 0xFFFFFFFFFFLL;
          if ( v27 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v27 - 0x21FFFFFFFFD8LL), 0x36u) )
          {
            v16 -= 8LL;
            v19 = v71 - 8;
            goto LABEL_20;
          }
          v28 = 48 * v27 - 0x220000000000LL;
          v76 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v76);
            }
            while ( *(__int64 *)(v28 + 24) < 0 );
          }
          if ( v26 != MI_READ_PTE_LOCK_FREE(v16) )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v16 -= 8LL;
            SchedulerAssist = v65;
            v19 = v71 - 8;
            v21 = v68;
            goto LABEL_21;
          }
          if ( (*(_BYTE *)(v28 + 34) & 0x10) != 0
            && !*(_WORD *)(v28 + 32)
            && v74 == *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v28 + 40) >> 43) & 0x3FFLL)) )
          {
            if ( v71 >= v72 )
            {
              goto LABEL_40;
            }
            if ( v65 )
            {
              MiUnmapPageInHyperSpaceWorker(v65, 2u, 0x80000000LL);
              v84 = MiReferencePageForModifiedWrite(v28, 0);
              v29 = MiMapPageInHyperSpaceWorker(v77, 0LL, 0x80000000);
              v30 = v84;
              v16 = v29 + (v16 & 0xFFF);
              v65 = v29;
              SchedulerAssist = v29;
            }
            else
            {
              v46 = MiReferencePageForModifiedWrite(v28, 0);
              SchedulerAssist = 0LL;
              v30 = v46;
              v84 = v46;
            }
            if ( v30 )
            {
              *v73++ = ((v26 & (unsigned __int64)~qword_140C65C00) >> 12) & 0xFFFFFFFFFFLL;
LABEL_40:
              _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              v19 = v71;
              SchedulerAssist = v65;
LABEL_20:
              v21 = v68;
              goto LABEL_21;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            SchedulerAssist = v65;
          }
        }
        v19 = v71;
      }
      if ( SchedulerAssist )
      {
        MiUnmapPageInHyperSpaceWorker(SchedulerAssist, v85, 0x80000000LL);
      }
      v31 = v68;
      if ( v19 >= v68 )
      {
        goto LABEL_24;
      }
      v47 = ((char *)v73 - (char *)v4 - 48) >> 3;
      v67 = v47;
      if ( v47 )
      {
        if ( v73 > v4 + 6 )
        {
          v48 = (unsigned __int64)v78;
          v49 = v73;
          do
          {
            v50 = 48 * *--v49 - 0x220000000000LL;
            v51 = (unsigned __int8)MiLockPageInline(v50);
            MiWriteCompletePfn(v50, 1);
            _InterlockedAnd64((volatile signed __int64 *)(v50 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (_DWORD)KiIrqlFlags )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                && CurrentIrql <= 0xFu
                && (unsigned __int8)v51 <= 0xFu
                && CurrentIrql >= 2u )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = (unsigned __int64)CurrentPrcb->SchedulerAssist;
                v54 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v51 + 1));
                v55 = (v54 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
                *(_DWORD *)(SchedulerAssist + 20) &= v54;
                if ( v55 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                }
              }
            }
            __writecr8(v51);
          }
          while ( (unsigned __int64)v49 > v48 );
          v47 = v67;
          v8 = v81;
          v17 = v75;
          v73 = v49;
          v4 = v83;
        }
        MiReleaseWriteInProgressCharges(v74, v47, 1LL, SchedulerAssist);
        v31 = v68;
      }
      v56 = v72;
      if ( v72 == v70 + 8 )
      {
        v17 = v31 + 8;
        v75 = v31 + 8;
        v72 = v31 + 8;
      }
      else
      {
        if ( v17 > v31 + 128 )
        {
          v56 = v31 + 128;
        }
        v72 = v56;
      }
      v70 = v31;
      SchedulerAssist = MiMapPageInHyperSpaceWorker(v77, &v85, 0x80000000);
      v65 = SchedulerAssist;
      v16 = (unsigned __int64)v80 + SchedulerAssist - 8;
      v21 = v68;
      v19 = v68 - 8;
LABEL_21:
      v20 = v84;
      v19 += 8LL;
      v16 += 8LL;
      v71 = v19;
      if ( v19 >= v17 )
      {
        goto LABEL_22;
      }
    }
    *v73++ = v79;
    goto LABEL_20;
  }
LABEL_22:
  if ( SchedulerAssist )
  {
    MiUnmapPageInHyperSpaceWorker(SchedulerAssist, v85, 0x80000000LL);
  }
LABEL_24:
  v22 = v72;
  if ( v19 <= v72 )
  {
    v22 = v19;
  }
  v23 = (__int64)(v22 - v70) >> 3;
  if ( v84 == 3 || v19 <= v72 && v8 >= v70 )
  {
    goto LABEL_29;
  }
  Pool = (char *)MiAllocatePool(64LL, 8 * ((__int64)(v19 - v8) >> 3) + 48, 0x65576D4Du);
  v66 = Pool;
  v34 = Pool;
  if ( !Pool )
  {
    goto LABEL_29;
  }
  v35 = (unsigned __int64 *)(Pool + 48);
  v36 = v78;
  v69 = v78;
  v80 = (unsigned __int64 *)(Pool + 48);
  v37 = a1[5] & 0xFFFFFFFFFFLL;
  v84 = 1;
  v38 = MiMapPageInHyperSpaceWorker(v37, &v85, 0x80000000);
  v39 = v38 + (v8 & 0xFFF);
  while ( v8 < v71 )
  {
    v43 = v72;
    if ( v8 < v72 && v8 >= v70 )
    {
      v45 = *v36++;
      v69 = v36;
      *v35 = v45;
      goto LABEL_75;
    }
    if ( v84 != 3 || (__int64)(((char *)v35 - v34 - 48) & 0xFFFFFFFFFFFFFFF8uLL) < 128 )
    {
      v40 = *(_QWORD *)v39;
      if ( (*(_QWORD *)v39 & 0xC01LL) == 0x800 )
      {
        v41 = ((v40 & ~qword_140C65C00) >> 12) & 0xFFFFFFFFFFLL;
        if ( v41 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v41 - 0x21FFFFFFFFD8LL), 0x36u) )
        {
          goto LABEL_76;
        }
        v42 = 48 * v41 - 0x220000000000LL;
        LODWORD(v83) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v42 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v83);
          }
          while ( *(__int64 *)(v42 + 24) < 0 );
        }
        if ( v40 != MI_READ_PTE_LOCK_FREE(v39) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v36 = v69;
          goto LABEL_76;
        }
        if ( (*(_BYTE *)(v42 + 34) & 0x10) != 0
          && !*(_WORD *)(v42 + 32)
          && v74 == *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v42 + 40) >> 43) & 0x3FFLL)) )
        {
          if ( v38 )
          {
            MiUnmapPageInHyperSpaceWorker(v38, 2u, 0x80000000LL);
            v84 = MiReferencePageForModifiedWrite(v42, 0);
            v38 = MiMapPageInHyperSpaceWorker(v77, 0LL, 0x80000000);
            v39 = v38 + (v39 & 0xFFF);
            v44 = v84;
          }
          else
          {
            v44 = MiReferencePageForModifiedWrite(v42, 0);
            v84 = v44;
          }
          if ( v44 )
          {
            *v35 = (v40 >> 12) & ((unsigned __int64)~qword_140C65C00 >> 12) & 0xFFFFFFFFFFLL;
            _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v36 = v69;
LABEL_75:
            v39 += 8LL;
            v8 += 8LL;
            ++v35;
            goto LABEL_76;
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v34 = v66;
    }
    if ( v38 )
    {
      MiUnmapPageInHyperSpaceWorker(v38, v85, 0x80000000LL);
    }
    v57 = v70;
    if ( v8 >= v70 )
    {
      goto LABEL_85;
    }
    v58 = ((char *)v35 - v34 - 48) >> 3;
    v79 = v58;
    if ( v58 )
    {
      v59 = (unsigned __int64)v80;
      if ( v35 > v80 )
      {
        do
        {
          v60 = 48 * *--v35 - 0x220000000000LL;
          v61 = (unsigned __int8)MiLockPageInline(v60);
          MiWriteCompletePfn(v60, 1);
          _InterlockedAnd64((volatile signed __int64 *)(v60 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v62 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v62 <= 0xFu && (unsigned __int8)v61 <= 0xFu && v62 >= 2u )
            {
              v63 = KeGetCurrentPrcb();
              v43 = (__int64)v63->SchedulerAssist;
              v64 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v61 + 1));
              v55 = (v64 & *(_DWORD *)(v43 + 20)) == 0;
              *(_DWORD *)(v43 + 20) &= v64;
              if ( v55 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v63);
              }
            }
          }
          __writecr8(v61);
        }
        while ( (unsigned __int64)v35 > v59 );
        v58 = v79;
        v57 = v70;
      }
      MiReleaseWriteInProgressCharges(v74, v58, 1LL, v43);
    }
    v36 = v78;
    v8 = v57;
    v69 = v78;
    v38 = MiMapPageInHyperSpaceWorker(a1[5] & 0xFFFFFFFFFFLL, &v85, 0x80000000);
    v39 = v38 + (v57 & 0xFFF);
LABEL_76:
    v34 = v66;
  }
  if ( v38 )
  {
    MiUnmapPageInHyperSpaceWorker(v38, v85, 0x80000000LL);
  }
LABEL_85:
  v4 = (unsigned __int64 *)v34;
  v23 = ((char *)v35 - v34 - 48) >> 3;
LABEL_29:
  v24 = v23 << 12;
  *v4 = 0LL;
  v4[4] = 0LL;
  *((_WORD *)v4 + 4) = 8 * ((v24 >> 12) + 6);
  *((_WORD *)v4 + 5) = 2;
  result = v4;
  v4[5] = (unsigned int)v24;
  return result;
}
