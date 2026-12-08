/*
 * XREFs of ?ReferencePrimaryAllocationForSubmission@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     VidMmReferencePrimaryAllocationForSubmission
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::ReferencePrimaryAllocationForSubmission(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct _VIDMM_MULTI_ALLOC *a3,
        struct VIDMM_ALLOC **a4)
{
  __int64 v4; // rdi
  int *v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8

  *a4 = 0LL;
  v4 = **(_QWORD **)a3;
  if ( !*(_BYTE *)(v4 + 81) )
  {
    v5 = *(int **)(v4 + 552);
    if ( (*v5 & 0x40000100) != 0 || *v5 < 0 )
    {
      if ( v5[3] )
      {
        if ( *((struct VIDMM_DEVICE **)a3 + 1) == a2 )
        {
          _InterlockedIncrement((volatile signed __int32 *)a3 + 26);
          *a4 = a3;
          return 0LL;
        }
        else
        {
          WdLogSingleEntry3(1LL, (__int64)a2, (__int64)a3, *((_QWORD *)a3 + 1));
          DxgkLogInternalTriageEvent(v13, 0x40000LL, v14);
          return 3223191829LL;
        }
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v5);
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v12) + 24) = v4;
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, 9399LL);
      DxgkLogInternalTriageEvent(v8, 0x40000LL, v9);
      WdLogSingleEntry1(1LL, v4);
      DxgkLogInternalTriageEvent(v10, 0x40000LL, v11);
    }
    return 3221225485LL;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v7) + 24) = v4;
  }
  return 3223191814LL;
}
