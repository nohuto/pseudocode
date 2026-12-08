/*
 * XREFs of ?VerifyAllocationForSubmissionPhysical@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?PrepareDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_DMA_BUFFER@@IPEAKPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::VerifyAllocationForSubmissionPhysical(VIDMM_GLOBAL *this, struct VIDMM_ALLOC *a2)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8

  v2 = **(_QWORD **)a2;
  if ( (*(_DWORD *)(v2 + 68) & 0x200000) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
  }
  else
  {
    if ( (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v2 + 552) + 4LL) - 2) > 1u && (*((_BYTE *)a2 + 28) & 3) == 2 )
    {
      return 0LL;
    }
    WdLogSingleEntry1(1LL, (__int64)a2);
    DxgkLogInternalTriageEvent(v4, 0x40000LL, v5);
  }
  return 3221225473LL;
}
