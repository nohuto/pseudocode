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
  __int64 v6; // rdi
  int *v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8

  *a4 = 0LL;
  v6 = **(_QWORD **)a3;
  if ( !*(_BYTE *)(v6 + 81) )
  {
    v7 = *(int **)(v6 + 552);
    if ( (*v7 & 0x40000100) != 0 || *v7 < 0 )
    {
      if ( v7[3] )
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
          DxgkLogInternalTriageEvent(
            v15,
            0x40000LL,
            v16,
            (__int64)L"VidMmDevice 0x%I64x Trying to reference a primaryallocation 0x%I64x belonging to VidMmDevice 0x%I64x",
            (__int64)a2,
            (__int64)a3,
            *((_QWORD *)a3 + 1),
            0LL);
          return 3223191829LL;
        }
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v7);
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v14) + 24) = v6;
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, 9399LL);
      DxgkLogInternalTriageEvent(
        v10,
        0x40000LL,
        v11,
        (__int64)L"Referencing an non-primary allocation, rejecting it.\n",
        9399LL,
        0LL,
        0LL,
        0LL);
      WdLogSingleEntry1(1LL, v6);
      DxgkLogInternalTriageEvent(v12, 0x40000LL, v13, (__int64)L"GlobalAlloc=0x%I64X.\n", v6, 0LL, 0LL, 0LL);
    }
    return 3221225485LL;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v9) + 24) = v6;
  }
  return 3223191814LL;
}
