/*
 * XREFs of ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1800B6120
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800B5C50 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6190 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDefaultAssociationsProfileHandler::IsMDMPolicySet(CDefaultAssociationsProfileHandler *this)
{
  bool v1; // bl
  CDefaultAssociationsProfileHandler *v2; // rcx
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( CDefaultAssociationsProfileHandler::GetMDMPolicy(v2, &string) >= 0 )
    v1 = string != 0LL;
  WindowsDeleteString(string);
  return v1;
}
