/*
 * XREFs of ClientNoMemoryPopup
 * Callers:
 *     xxxSnapWindow
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 */

__int64 ClientNoMemoryPopup()
{
  unsigned int Count; // eax
  int v2; // [rsp+40h] [rbp-18h]
  int v3; // [rsp+60h] [rbp+8h] BYREF
  __int64 v4; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0LL;
  v3 = 0;
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
    }
    v2 = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v2);
  }
  UserSessionSwitchLeaveCrit();
  EtwTraceBeginCallback(86LL);
  KeUserModeCallback(86LL, 0LL, 0LL, (__int64)&v4, (__int64)&v3);
  EtwTraceEndCallback(86LL);
  return EnterCrit(1LL, 0LL);
}
