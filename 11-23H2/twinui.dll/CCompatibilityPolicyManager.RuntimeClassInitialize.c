/*
 * XREFs of ?RuntimeClassInitialize@CCompatibilityPolicyManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCCompatibilityPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCompatibilityPolicyManager::RuntimeClassInitialize(CCompatibilityPolicyManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v4 = GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b;
  v5 = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (CCompatibilityPolicyManager *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
         1uLL);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8LL,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}
