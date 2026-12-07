/*
 * XREFs of ApiSetPostPointerDeviceInRangeMessage
 * Callers:
 *     RIMAddToActiveDevices
 *     RIMOnAsyncPnpWorkNotification
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EtwTracePointerDeviceInRangeMessageStart
 *     EtwTracePointerDeviceInRangeMessageStop
 */

void __fastcall ApiSetPostPointerDeviceInRangeMessage(__int64 a1)
{
  __int64 v2; // rcx

  if ( *(_DWORD *)(a1 + 24) != 7 )
  {
    EtwTracePointerDeviceInRangeMessageStart(a1);
    if ( qword_1C028E228 && (int)qword_1C028E228() >= 0 )
    {
      if ( qword_1C028E230 )
      {
        qword_1C028E230(a1, 0LL, 0LL);
      }
    }
    EtwTracePointerDeviceInRangeMessageStop(v2);
  }
}
