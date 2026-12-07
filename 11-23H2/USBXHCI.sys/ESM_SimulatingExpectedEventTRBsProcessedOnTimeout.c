/*
 * XREFs of ESM_SimulatingExpectedEventTRBsProcessedOnTimeout
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ESM_SimulatingExpectedEventTRBsProcessedOnTimeout(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(v1 + 80),
      2u,
      0xDu,
      0x79u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(_QWORD *)(v1 + 24));
  }
  return 150LL;
}
