/*
 * XREFs of IsAdminAccountFromSid @ 0x14008FE84
 * Callers:
 *     GetConnectedAccountUserInfo @ 0x14008F2CC (GetConnectedAccountUserInfo.c)
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     IsLocalAdminAccount @ 0x14008FFA0 (IsLocalAdminAccount.c)
 */

__int64 __fastcall IsAdminAccountFromSid(PSID Sid)
{
  unsigned int v2; // edi
  DWORD LastError; // eax
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-448h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-444h] BYREF
  _SID_NAME_USE peUse; // [rsp+48h] [rbp-440h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+260h] [rbp-228h] BYREF

  v2 = 0;
  memset_0(Name, 0, 0x208uLL);
  memset_0(ReferencedDomainName, 0, 0x208uLL);
  cchName = 260;
  cchReferencedDomainName = 260;
  if ( LookupAccountSidW(0LL, Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    return (unsigned int)IsLocalAdminAccount(Name);
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, LastError);
  }
  return v2;
}
