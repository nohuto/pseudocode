/*
 * XREFs of ?ProcessLowLevelHook@Keyboard@InputTraceLogging@@SAXXZ
 * Callers:
 *     xxxReceiveMessage
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void InputTraceLogging::Keyboard::ProcessLowLevelHook(void)
{
  _EVENT_DATA_DESCRIPTOR v0; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C035F0A0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 0x4000LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C035F0A0,
        (unsigned __int8 *)dword_1C0321822,
        0LL,
        0LL,
        2u,
        &v0);
    }
  }
}
