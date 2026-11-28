/*
 * XREFs of TelGetUserSid @ 0x1801D6F34
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D33A0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelGetSidFromUserToken @ 0x1801D6E20 (TelGetSidFromUserToken.c)
 */

__int64 __fastcall TelGetUserSid(LPWSTR *StringSid)
{
  int SidFromUserToken; // ebx
  __int64 v3; // rdx
  HANDLE CurrentThread; // rax
  HANDLE CurrentProcess; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  if ( !StringSid )
  {
    SidFromUserToken = -2147024809;
    v3 = 78LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\internal\\base\\inc\\telemetryaudithelpers.h",
      (const char *)(unsigned int)SidFromUserToken);
    return (unsigned int)SidFromUserToken;
  }
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x53,
               (__int64)"onecore\\internal\\base\\inc\\telemetryaudithelpers.h",
               v7);
  }
  SidFromUserToken = TelGetSidFromUserToken(TokenHandle, StringSid);
  if ( SidFromUserToken < 0 )
  {
    v3 = 86LL;
    goto LABEL_3;
  }
  return 0LL;
}
