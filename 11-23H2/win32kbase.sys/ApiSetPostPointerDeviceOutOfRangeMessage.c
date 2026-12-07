/*
 * XREFs of ApiSetPostPointerDeviceOutOfRangeMessage
 * Callers:
 *     RIMOnAsyncPnpWorkNotification
 *     RIMRemoveFromActiveDevices
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EtwTracePointerDeviceOutOfRangeMessageStart
 *     EtwTracePointerDeviceOutOfRangeMessageStop
 */

void __fastcall ApiSetPostPointerDeviceOutOfRangeMessage(__int64 a1)
{
  __int64 v2; // rcx

  if ( *(_DWORD *)(a1 + 24) != 7 )
  {
    EtwTracePointerDeviceOutOfRangeMessageStart(a1);
    if ( qword_1C028E258 && (int)qword_1C028E258() >= 0 )
    {
      if ( qword_1C028E260 )
      {
        qword_1C028E260(a1, 0LL, 0LL);
      }
    }
    EtwTracePointerDeviceOutOfRangeMessageStop(v2);
  }
}
