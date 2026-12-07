/*
 * XREFs of ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 * Callers:
 *     ?ProbeAndLockAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 * Callees:
 *     ?AccessZeroTransition@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?CombineFreedScanFromRange@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?GetPreviousRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?Lock@VIDMM_RECYCLE_RANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@@Z
 *     ?LockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@_K3@Z
 *     ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?NotifyRangeEvent@VIDMM_RECYCLE_BLOCK@@QEAAXW4RangeOp@1@PEAX@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?SplitAt@VIDMM_RECYCLE_RANGE@@QEAAX_KPEA_N@Z
 *     ?SplitMiddle@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@_K0@Z
 *     ?Unlock@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?ZeroIfNeeded@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?ZeroMultirangeMemory@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::Lock(
        VIDMM_RECYCLE_MULTIRANGE *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        enum _LOCK_OPERATION a5,
        struct VIDMM_SEGMENT *a6,
        unsigned __int8 a7)
{
  __int64 v11; // rcx
  struct VIDMM_RECYCLE_RANGE *i; // rdi
  __int64 v13; // rcx
  enum _LOCK_OPERATION v14; // r8d
  int v15; // r15d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r15
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r8
  struct VIDMM_RECYCLE_RANGE *j; // rax
  VIDMM_RECYCLE_RANGE *k; // rdi
  struct VIDMM_RECYCLE_RANGE *NextRange; // rdi
  struct VIDMM_RECYCLE_RANGE *v27; // r9
  struct VIDMM_RECYCLE_RANGE *v28; // rax
  int v29; // r8d
  int v30; // r10d
  struct VIDMM_RECYCLE_RANGE *v31; // rsi
  _QWORD *v32; // rdi
  __int64 result; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  struct VIDMM_RECYCLE_RANGE *v36; // r15
  unsigned __int64 v37; // r12
  unsigned __int64 m; // r13
  __int64 v39; // r8
  __int64 v40; // rdx
  enum _LOCK_OPERATION v41; // r8d
  VIDMM_RECYCLE_RANGE *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  struct VIDMM_RECYCLE_RANGE *v45; // rax
  __int64 v46; // r8
  struct VIDMM_SEGMENT *v47; // rcx
  __int64 v48; // rdx
  enum _LOCK_OPERATION v49; // r8d
  int v50; // r12d
  int v51; // r12d
  __int64 v52; // r8
  __int64 v53; // rcx
  struct VIDMM_RECYCLE_RANGE *v54; // rdx
  struct VIDMM_RECYCLE_RANGE *v55; // rsi
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  VIDMM_RECYCLE_RANGE *jj; // rbx
  __int64 v60; // rdx
  VIDMM_RECYCLE_RANGE *n; // rbx
  struct VIDMM_RECYCLE_RANGE *PreviousRange; // rax
  VIDMM_RECYCLE_RANGE *ii; // rbx
  void *v64; // [rsp+20h] [rbp-40h]
  void *v65; // [rsp+28h] [rbp-38h]
  int v66; // [rsp+30h] [rbp-30h] BYREF
  __int64 v67; // [rsp+38h] [rbp-28h]
  char v68; // [rsp+40h] [rbp-20h]
  __int64 v69; // [rsp+90h] [rbp+30h]
  bool v70; // [rsp+90h] [rbp+30h]
  VIDMM_RECYCLE_RANGE *v71; // [rsp+98h] [rbp+38h]

  if ( *((_BYTE *)this + 130) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 12LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 28) = *((_QWORD *)a2 + 11);
  if ( !a3 )
  {
    v11 = *((_QWORD *)this + 6);
    if ( a4 == *((_QWORD *)this + 5) - v11 && v11 == *((_QWORD *)this + 4) )
    {
      for ( i = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8); ; i = VIDMM_RECYCLE_RANGE::GetNextRange(i) )
      {
        v13 = *((int *)i + 16);
        if ( (_DWORD)v13 == 1 )
        {
          v66 = -1;
          v67 = 0LL;
          if ( (qword_1C0076010 & 2) != 0 )
          {
            v68 = 1;
            v66 = 8000;
            if ( byte_1C0076A41 < 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerEnter, a3, 8000);
            }
          }
          else
          {
            v68 = 0;
          }
          DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v66, 8000LL);
          v15 = VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::LockRange(
                  (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)(*((_QWORD *)i + 9) + 88LL),
                  a2,
                  v14,
                  a6,
                  *((_BYTE **)i + 4),
                  *((_BYTE **)i + 5));
          if ( v15 < 0 )
          {
            WdLogSingleEntry3(
              3LL,
              (__int64)i,
              (__int64)a2,
              **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)i + 9) + 32LL) + 8LL) + 8LL));
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
            if ( v68 && byte_1C0076A41 < 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v57, &EventProfilerExit, v58, v66);
            }
            goto LABEL_94;
          }
          ++*((_DWORD *)i + 23);
          WdLogSingleEntry3(4LL, (__int64)i, *((int *)i + 16), 2LL);
          if ( (byte_1C0076A42 & 2) != 0 )
          {
            LODWORD(v65) = 2;
            LODWORD(v64) = *((_DWORD *)i + 16);
            McTemplateK0pqq_EtwWriteTransfer(v16, &EventRecycleRangeTransition, v17, i, v64, v65);
          }
          v18 = *((_QWORD *)i + 9);
          v19 = *(_QWORD **)(v18 + 136);
          if ( v19 )
          {
            v52 = *v19 + 144LL * v19[1];
            *(_DWORD *)v52 = 2;
            *(_QWORD *)(v52 + 8) = i;
            RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v52 + 16), 0LL);
            ++*(_QWORD *)(*(_QWORD *)(v18 + 136) + 8LL);
            v53 = *(_QWORD *)(v18 + 136);
            if ( *(_QWORD *)(v53 + 8) == *(_QWORD *)(v53 + 48) )
            {
              *(_QWORD *)(v53 + 8) = 0LL;
              *(_BYTE *)(*(_QWORD *)(v18 + 136) + 16LL) = 1;
            }
          }
          *((_DWORD *)i + 16) = 2;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
          if ( v68 && byte_1C0076A41 < 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v66);
          }
        }
        else
        {
          v20 = (unsigned int)(v13 - 2);
          if ( (_DWORD)v13 == 2 )
          {
            ++*((_DWORD *)i + 23);
          }
          else
          {
            if ( (_DWORD)v13 != 3 )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 270LL, 52LL, 2LL, v13, 0LL);
              v15 = -1073741823;
LABEL_94:
              while ( i != *((struct VIDMM_RECYCLE_RANGE **)this + 8) )
              {
                i = VIDMM_RECYCLE_RANGE::GetPreviousRange(i);
                VIDMM_RECYCLE_RANGE::Unlock(i);
              }
              return (unsigned int)v15;
            }
            VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce((VIDMM_RECYCLE_HEAP_MGR *)v13, i);
            ++*((_DWORD *)i + 23);
            WdLogSingleEntry3(4LL, (__int64)i, *((int *)i + 16), 2LL);
            if ( (byte_1C0076A42 & 2) != 0 )
            {
              LODWORD(v65) = 2;
              LODWORD(v64) = *((_DWORD *)i + 16);
              McTemplateK0pqq_EtwWriteTransfer(v34, &EventRecycleRangeTransition, v35, i, v64, v65);
            }
            VIDMM_RECYCLE_BLOCK::NotifyRangeEvent(*((_QWORD *)i + 9), 2, (__int64)i);
            *((_DWORD *)i + 16) = 2;
          }
        }
        v23 = *((_QWORD *)this + 9);
        if ( i == (struct VIDMM_RECYCLE_RANGE *)v23 )
        {
          break;
        }
      }
      ++*((_DWORD *)this + 23);
      if ( a7 )
      {
        *((_BYTE *)this + 129) = 1;
      }
      else
      {
        *((_BYTE *)this + 128) = 1;
      }
      if ( dword_1C0076490 )
      {
        for ( j = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
              *((_DWORD *)j + 20) != 3;
              j = VIDMM_RECYCLE_RANGE::GetNextRange(j) )
        {
          if ( j == (struct VIDMM_RECYCLE_RANGE *)v23 )
          {
            goto LABEL_22;
          }
        }
        VIDMM_RECYCLE_MULTIRANGE::ZeroMultirangeMemory(this, v20, v23);
LABEL_22:
        for ( k = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8); ; k = VIDMM_RECYCLE_RANGE::GetNextRange(k) )
        {
          VIDMM_RECYCLE_RANGE::AccessZeroTransition(k);
          if ( k == *((VIDMM_RECYCLE_RANGE **)this + 9) )
          {
            break;
          }
        }
      }
      WdLogSingleEntry3(4LL, (__int64)this, 0LL, a4);
      NextRange = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
      *((_DWORD *)this + 54) = 4;
      v27 = NextRange;
      v28 = NextRange;
      v29 = *((_DWORD *)NextRange + 16);
      v30 = *((_DWORD *)NextRange + 23);
      while ( 1 )
      {
        v31 = NextRange;
        if ( *((_DWORD *)NextRange + 16) != v29 || *((_DWORD *)NextRange + 23) != v30 )
        {
          if ( v27 != v28 )
          {
            VIDMM_RECYCLE_MULTIRANGE::MergeRanges(this, v27, v28);
          }
          v27 = NextRange;
        }
        if ( NextRange == *((struct VIDMM_RECYCLE_RANGE **)this + 9) )
        {
          break;
        }
        NextRange = VIDMM_RECYCLE_RANGE::GetNextRange(NextRange);
        v28 = v31;
      }
      if ( v27 != NextRange )
      {
        VIDMM_RECYCLE_MULTIRANGE::MergeRanges(this, v27, NextRange);
      }
      if ( !*((_DWORD *)this + 54) )
      {
        v54 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
        if ( v54 == *((struct VIDMM_RECYCLE_RANGE **)this + 9) && !*((_DWORD *)v54 + 16) )
        {
          VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(*((VIDMM_RECYCLE_BLOCK **)this + 10), v54);
        }
      }
      v32 = (_QWORD *)*((_QWORD *)this + 10);
      if ( *v32 == 1LL && !*((_DWORD *)this + 54) )
      {
        v55 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
        if ( !*((_DWORD *)v55 + 16) )
        {
          VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(v32[4], 2, (__int64)this);
          VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*(VIDMM_RECYCLE_HEAP_MGR **)(v32[4] + 8LL), this);
          VIDMM_RECYCLE_HEAP_MGR::DestroyRange(*(VIDMM_RECYCLE_HEAP_MGR **)(v32[4] + 8LL), v55, v56);
        }
      }
      return 0LL;
    }
  }
  v36 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
  v37 = a3 + *((_QWORD *)this + 6);
  for ( m = v37 + a4; v36; v36 = VIDMM_RECYCLE_RANGE::GetNextRange(v36) )
  {
    if ( *((_QWORD *)v36 + 5) > v37 )
    {
      break;
    }
  }
  v39 = *((_QWORD *)v36 + 4);
  v69 = v39;
  if ( *((_QWORD *)v36 + 5) >= m )
  {
    if ( v37 == v39 )
    {
      if ( *((_QWORD *)v36 + 5) == m )
      {
        result = VIDMM_RECYCLE_RANGE::Lock(v36, a2, (enum _LOCK_OPERATION)v39, a6);
        if ( (int)result < 0 )
        {
          return result;
        }
        goto LABEL_48;
      }
      LOBYTE(a5) = 1;
      VIDMM_RECYCLE_RANGE::SplitAt(v36, m - v39, (bool *)&a5);
    }
    else
    {
      v40 = v37 - v39;
      if ( *((_QWORD *)v36 + 5) != m )
      {
        v42 = VIDMM_RECYCLE_RANGE::SplitMiddle(v36, v40, m - v39);
LABEL_47:
        result = VIDMM_RECYCLE_RANGE::Lock(v42, a2, v41, a6);
        if ( (int)result < 0 )
        {
          return result;
        }
        goto LABEL_48;
      }
      LOBYTE(a5) = 1;
      VIDMM_RECYCLE_RANGE::SplitAt(v36, v40, (bool *)&a5);
      if ( (_BYTE)a5 )
      {
        v36 = VIDMM_RECYCLE_RANGE::GetNextRange(v36);
      }
    }
    v42 = v36;
    goto LABEL_47;
  }
  v45 = VIDMM_RECYCLE_RANGE::GetNextRange(v36);
  v47 = a6;
  v71 = v45;
  if ( !v45 )
  {
LABEL_63:
    v70 = *((_QWORD *)v45 + 5) != m;
    if ( v37 != v46 )
    {
      v48 = v37 - *((_QWORD *)v36 + 4);
      LOBYTE(a5) = 1;
      VIDMM_RECYCLE_RANGE::SplitAt(v36, v48, (bool *)&a5);
      if ( (_BYTE)a5 )
      {
        v36 = VIDMM_RECYCLE_RANGE::GetNextRange(v36);
      }
      v47 = a6;
      v45 = v71;
    }
    if ( v70 )
    {
      v60 = m - *((_QWORD *)v45 + 4);
      LOBYTE(a5) = 1;
      VIDMM_RECYCLE_RANGE::SplitAt(v45, v60, (bool *)&a5);
      v47 = a6;
    }
    v50 = VIDMM_RECYCLE_RANGE::Lock(v36, a2, (enum _LOCK_OPERATION)v46, v47);
    if ( v50 < 0 )
    {
      for ( n = VIDMM_RECYCLE_RANGE::GetPreviousRange(v71); n != v36; n = VIDMM_RECYCLE_RANGE::GetPreviousRange(n) )
      {
        VIDMM_RECYCLE_RANGE::Unlock(n);
      }
      return (unsigned int)v50;
    }
    v51 = VIDMM_RECYCLE_RANGE::Lock(v71, a2, v49, a6);
    if ( v51 < 0 )
    {
      PreviousRange = VIDMM_RECYCLE_RANGE::GetPreviousRange(v71);
      for ( ii = PreviousRange; ii != v36; ii = VIDMM_RECYCLE_RANGE::GetPreviousRange(ii) )
      {
        VIDMM_RECYCLE_RANGE::Unlock(ii);
      }
      VIDMM_RECYCLE_RANGE::Unlock(v36);
      return (unsigned int)v51;
    }
LABEL_48:
    ++*((_DWORD *)this + 23);
    if ( a7 )
    {
      *((_BYTE *)this + 129) = 1;
    }
    else
    {
      *((_BYTE *)this + 128) = 1;
    }
    VIDMM_RECYCLE_MULTIRANGE::ZeroIfNeeded(this, v43, v44);
    WdLogSingleEntry3(4LL, (__int64)this, a3, a4);
    *((_DWORD *)this + 54) = 4;
    VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(this);
    return 0LL;
  }
  while ( 1 )
  {
    if ( *((_QWORD *)v45 + 5) >= m )
    {
LABEL_62:
      v46 = v69;
      goto LABEL_63;
    }
    a5 = (unsigned int)VIDMM_RECYCLE_RANGE::Lock(v45, a2, (enum _LOCK_OPERATION)v46, v47);
    if ( a5 < IoReadAccess )
    {
      break;
    }
    v45 = VIDMM_RECYCLE_RANGE::GetNextRange(v71);
    v47 = a6;
    v71 = v45;
    if ( !v45 )
    {
      goto LABEL_62;
    }
  }
  for ( jj = VIDMM_RECYCLE_RANGE::GetPreviousRange(v71); jj != v36; jj = VIDMM_RECYCLE_RANGE::GetPreviousRange(jj) )
  {
    VIDMM_RECYCLE_RANGE::Unlock(jj);
  }
  return (unsigned int)a5;
}
