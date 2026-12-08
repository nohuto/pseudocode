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
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8

  *a4 = 0LL;
  v4 = **(_QWORD **)a3;
  if ( *(_BYTE *)(v4 + 81) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(this);
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v5) + 24) = v4;
    }
    return 3223191814LL;
  }
  else
  {
    v7 = *(unsigned int *)(*(_QWORD *)(v4 + 552) + 12LL);
    if ( (_DWORD)v7 )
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
        DxgkLogInternalTriageEvent(v9, 0x40000LL, v10);
        return 3223191829LL;
      }
    }
    else
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v7);
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = v4;
      }
      return 3223191812LL;
    }
  }
}
