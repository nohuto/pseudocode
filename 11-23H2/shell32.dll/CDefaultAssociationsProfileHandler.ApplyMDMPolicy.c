/*
 * XREFs of ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callees:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0d_EtwEventWriteTransfer
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        __int64 a2,
        __int64 a3)
{
  const char *v3; // rbx
  __int64 v4; // rcx
  int v6; // [rsp+28h] [rbp-30h]
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start,
      a3,
      1u,
      &v7);
  }
  v6 = -2147024769;
  v3 = (const char *)(unsigned int)CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(this);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    785LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v3,
    1u,
    v6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0d_EtwEventWriteTransfer(
      v4,
      &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop,
      (unsigned int)v3);
  }
  return 0LL;
}
