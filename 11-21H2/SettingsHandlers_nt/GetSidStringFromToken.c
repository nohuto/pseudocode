/*
 * XREFs of GetSidStringFromToken @ 0x1802312E8
 * Callers:
 *     IsCurrentUserAssignedAccessMultiApp @ 0x180231440 (IsCurrentUserAssignedAccessMultiApp.c)
 *     IsCurrentUserAssignedAccessSingleAppClassicApp @ 0x1802314F0 (IsCurrentUserAssignedAccessSingleAppClassicApp.c)
 *     IsUserAssignedAccessSingleApp @ 0x180231580 (IsUserAssignedAccessSingleApp.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSidStringFromToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  const char *v4; // r9
  PSID *v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdx
  unsigned int LastError; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SIZE_T cb; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(cb) = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&cb) && GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1D,
             (int)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
             v4);
  v6 = (PSID *)CoTaskMemAlloc((unsigned int)cb);
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  if ( GetTokenInformation(TokenHandle, TokenUser, v6, cb, (PDWORD)&cb) )
  {
    if ( *StringSid )
    {
      LocalFree(*StringSid);
      *StringSid = 0LL;
    }
    StringSid[1] = (LPWSTR)-1LL;
    StringSid[2] = (LPWSTR)-1LL;
    if ( ConvertSidToStringSidW(*v6, StringSid) )
    {
      LastError = 0;
      goto LABEL_14;
    }
    v8 = 34LL;
  }
  else
  {
    v8 = 33LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v8,
                (int)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                v7);
LABEL_14:
  CoTaskMemFree(v6);
  return LastError;
}
