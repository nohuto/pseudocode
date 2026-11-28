/*
 * XREFs of IsAdminAccountFromSid @ 0x1400A75E0
 * Callers:
 *     GetConnectedAccountUserInfo @ 0x1400A6A28 (GetConnectedAccountUserInfo.c)
 * Callees:
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     IsLocalAdminAccount @ 0x1400A76FC (IsLocalAdminAccount.c)
 */

__int64 __fastcall IsAdminAccountFromSid(PSID Sid)
{
  unsigned int v2; // edi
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
    GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
  return v2;
}
