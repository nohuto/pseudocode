/*
 * XREFs of ESM_SimulatingFSEReceivedOnTimeout
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ESM_SimulatingFSEReceivedOnTimeout(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(v1 + 88),
      2u,
      0xDu,
      0x7Fu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(_QWORD *)(v1 + 24));
  }
  return 118LL;
}
