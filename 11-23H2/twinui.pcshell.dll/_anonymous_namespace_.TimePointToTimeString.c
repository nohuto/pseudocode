/*
 * XREFs of _anonymous_namespace_::TimePointToTimeString
 * Callers:
 *     _anonymous_namespace_::GameMruItemToJsonObject
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall anonymous_namespace_::TimePointToTimeString(_QWORD *a1, _QWORD *a2)
{
  const char *v3; // r9
  __int64 v4; // r8
  __time64_t Time[2]; // [rsp+20h] [rbp-458h] BYREF
  tm Tm; // [rsp+30h] [rbp-448h] BYREF
  wchar_t Buffer[512]; // [rsp+60h] [rbp-418h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  Time[0] = (__time64_t)a1;
  Time[0] = *a2 / 10000000LL;
  if ( _gmtime64_s(&Tm, Time) )
  {
    wil::details::in1diag3::Log_GetLastError(
      retaddr,
      (void *)0x32,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
      v3);
  }
  wcsftime(Buffer, 0x400uLL, L"%Y-%m-%dT%H:%M:%SZ", &Tm);
  std::wstring::wstring(a1, Buffer, v4);
  return a1;
}
