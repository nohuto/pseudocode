/*
 * XREFs of ?IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ @ 0x180223218
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802233E0 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 */

bool __fastcall CreativeFramework::Policy::IsEnterpriseRemoteSession(CreativeFramework::Policy *this)
{
  DWORDLONG v1; // rax
  DWORDLONG v2; // rdi
  BOOL v3; // ebx
  BOOL v4; // ecx
  bool result; // al
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation, 0, sizeof(VersionInformation));
  v1 = VerSetConditionMask(0LL, 0x40u, 6u);
  VersionInformation.dwOSVersionInfoSize = 284;
  v2 = v1;
  VersionInformation.wSuiteMask = 16;
  v3 = VerifyVersionInfoW(&VersionInformation, 0x40u, v1);
  VersionInformation.wSuiteMask = 256;
  v4 = VerifyVersionInfoW(&VersionInformation, 0x40u, v2);
  result = 0;
  if ( v3 )
    return !v4;
  return result;
}
