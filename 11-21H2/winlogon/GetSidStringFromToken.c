/*
 * XREFs of GetSidStringFromToken @ 0x140006980
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140005E60 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x140061A28 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetSidStringFromToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  const char *v4; // r9
  PSID *v5; // rbx
  const char *v6; // r9
  unsigned int LastError; // edi
  __int64 v9; // rdx
  int ReturnLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SIZE_T cb; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(cb) = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&cb) || GetLastError() == 122 )
  {
    v5 = (PSID *)CoTaskMemAlloc((unsigned int)cb);
    if ( v5 )
    {
      if ( GetTokenInformation(TokenHandle, TokenUser, v5, cb, (PDWORD)&cb) )
      {
        if ( *StringSid )
        {
          LocalFree(*StringSid);
          *StringSid = 0LL;
        }
        StringSid[1] = (LPWSTR)-1LL;
        StringSid[2] = (LPWSTR)-1LL;
        if ( ConvertSidToStringSidW(*v5, StringSid) )
        {
          LastError = 0;
LABEL_9:
          CoTaskMemFree(v5);
          return LastError;
        }
        v9 = 36LL;
      }
      else
      {
        v9 = 35LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v9,
                    (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                    v6);
    }
    else
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
        (const char *)0x8007000ELL,
        ReturnLength);
    }
    if ( !v5 )
      return LastError;
    goto LABEL_9;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x1F,
           (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
           v4);
}
