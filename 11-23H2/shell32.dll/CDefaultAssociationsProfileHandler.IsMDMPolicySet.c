/*
 * XREFs of ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callees:
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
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
  if ( (int)CDefaultAssociationsProfileHandler::GetMDMPolicy(v2, &string) >= 0 )
  {
    v1 = string != 0LL;
  }
  WindowsDeleteString(string);
  return v1;
}
