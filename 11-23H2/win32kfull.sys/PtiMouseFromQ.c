/*
 * XREFs of PtiMouseFromQ
 * Callers:
 *     ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     DestroyThreadHidObjects
 *     EditionPostRawMouseInputMessage
 *     EditionUpdateRawMouseMode
 *     SetWakeBit
 *     UpdateRawMouseMode
 * Callees:
 *     <none>
 */

__int64 __fastcall PtiMouseFromQ(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 16);
  }
  else
  {
    return *(_QWORD *)(a1 + 96);
  }
}
