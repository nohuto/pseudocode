/*
 * XREFs of ?ReferenceAllocationForTokenSubmission@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     VidMmReferenceAllocationForTokenSubmission
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::ReferenceAllocationForTokenSubmission(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct _VIDMM_MULTI_ALLOC *a3,
        struct VIDMM_ALLOC **a4)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8

  *a4 = 0LL;
  v6 = **(_QWORD **)a3;
  if ( *(_BYTE *)(v6 + 81) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(this);
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v7) + 24) = v6;
    }
    return 3223191814LL;
  }
  else
  {
    v9 = *(unsigned int *)(*(_QWORD *)(v6 + 552) + 12LL);
    if ( (_DWORD)v9 )
    {
      if ( !a2 || *((struct VIDMM_DEVICE **)a3 + 1) == a2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)a3 + 26);
        *a4 = a3;
        return 0LL;
      }
      else
      {
        WdLogSingleEntry3(1LL, (__int64)a2, (__int64)a3, *((_QWORD *)a3 + 1));
        DxgkLogInternalTriageEvent(
          v11,
          0x40000LL,
          v12,
          (__int64)L"VidMmDevice 0x%I64x Trying to reference a primaryallocation 0x%I64x belonging to VidMmDevice 0x%I64x",
          (__int64)a2,
          (__int64)a3,
          *((_QWORD *)a3 + 1),
          0LL);
        return 3223191829LL;
      }
    }
    else
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v9);
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = v6;
      }
      return 3223191812LL;
    }
  }
}
