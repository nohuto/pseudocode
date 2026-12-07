/*
 * XREFs of ?CheckLowestAddress@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::CheckLowestAddress(
        VIDMM_SEGMENT *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        bool *a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( a2 )
  {
    if ( *((_QWORD *)a2 + 15) )
    {
      v4 = *((_QWORD *)a2 + 16);
    }
    else
    {
      v4 = *((_QWORD *)a2 + 24);
    }
    *a4 = v4;
    return 3221225473LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, 6374LL);
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"Did not find an allocation during VPR lowest address check.",
      6374LL,
      0LL,
      0LL,
      0LL);
    return 3221226021LL;
  }
}
