/*
 * XREFs of ?LoadFromResource@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801111F8
 * Callers:
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18011118C (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800B4030 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::LoadFromResource(UINT uID, char *a2)
{
  unsigned int StringW; // eax
  const char *v4; // r9
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *Buffer; // [rsp+40h] [rbp+18h] BYREF

  StringW = LoadStringW((HINSTANCE)&_ImageBase, uID, (LPWSTR)&Buffer, 0);
  if ( !StringW )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x183,
             (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
             v4);
  try
  {
    std::wstring::assign(a2, Buffer, StringW);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x189,
                           (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                           v6);
  }
  return result;
}
