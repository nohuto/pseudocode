/*
 * XREFs of ?VerifyAllocationForSubmissionPhysical@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?PrepareDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_DMA_BUFFER@@IPEAKPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::VerifyAllocationForSubmissionPhysical(VIDMM_GLOBAL *this, __int64 **a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  const wchar_t *v6; // r9

  v3 = **a2;
  if ( (*(_DWORD *)(v3 + 68) & 0x200000) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
  }
  else
  {
    if ( (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v3 + 552) + 4LL) - 2) <= 1u )
    {
      WdLogSingleEntry1(1LL, (__int64)a2);
      v6 = L"Failing preparation due to offered allocation (Alloc: 0x%p)";
    }
    else
    {
      if ( (*((_BYTE *)a2 + 28) & 3) == 2 )
      {
        return 0LL;
      }
      WdLogSingleEntry1(1LL, (__int64)a2);
      v6 = L"Failing preparation since allocation has not been fully committed prior to being scheduled. Did user mode for"
            "get to schedule a sync packet? (Alloc: 0x%p)";
    }
    DxgkLogInternalTriageEvent(v4, 0x40000LL, v5, (__int64)v6, (__int64)a2, 0LL, 0LL, 0LL);
  }
  return 3221225473LL;
}
