/*
 * XREFs of vOLOrderCompare
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     NtUserScheduleDispatchNotification
 *     xxxBroadcastMessageEx
 * Callees:
 *     <none>
 */

__int64 __fastcall vOLOrderCompare(_QWORD *a1, _QWORD *a2)
{
  if ( *a1 < *a2 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return *a1 > *a2;
  }
}
