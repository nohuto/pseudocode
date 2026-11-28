/*
 * XREFs of FseWskReceiveIrpCompletionRoutine @ 0x1C01D0CC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qqdP @ 0x1C01D0F10 (WPP_SF_qqdP.c)
 *     OnReceiveComplete @ 0x1C01D24B0 (OnReceiveComplete.c)
 */

__int64 __fastcall FseWskReceiveIrpCompletionRoutine(__int64 a1, __int64 a2, _SLIST_ENTRY *a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_qqdP(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a2,
      a3,
      &a3[2].Next[2],
      a3,
      *(_DWORD *)(a2 + 48),
      *(_QWORD *)(a2 + 56));
  OnReceiveComplete(a3);
  return 3221225494LL;
}
