/*
 * XREFs of sub_1800778D8 @ 0x1800778D8
 * Callers:
 *     DllEntryPoint @ 0x180042030 (DllEntryPoint.c)
 *     sub_1800428EC @ 0x1800428EC (sub_1800428EC.c)
 *     sub_180077890 @ 0x180077890 (sub_180077890.c)
 *     sub_180129C14 @ 0x180129C14 (sub_180129C14.c)
 *     sub_18013BA68 @ 0x18013BA68 (sub_18013BA68.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800778D8(ULONGLONG *CallbackContext)
{
  ULONGLONG *v1; // rsi
  bool v2; // zf
  signed int v4; // eax
  unsigned int v5; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v1 = CallbackContext + 4;
  v2 = CallbackContext[4] == 0;
  ProviderId = *(GUID *)(CallbackContext[1] - 16);
  if ( !v2 )
    __fastfail(5u);
  CallbackContext[5] = 0LL;
  CallbackContext[6] = 0LL;
  v4 = EventRegister_0(&ProviderId, sub_180078DF0, CallbackContext, v1);
  v5 = v4;
  if ( v4 )
  {
    if ( v4 > 0 )
      return (unsigned __int16)v4 | 0x80070000;
  }
  else
  {
    EventSetInformation_0(
      *v1,
      2LL,
      CallbackContext[1],
      *(unsigned __int16 *)CallbackContext[1],
      *(_QWORD *)&ProviderId.Data1,
      *(_QWORD *)ProviderId.Data4);
  }
  return v5;
}
