/*
 * XREFs of ?RuntimeClassInitialize@CustomShellManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCustomShellManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CustomShellManager::RuntimeClassInitialize(CustomShellManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  _OWORD v4[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4[0] = IID_ICustomShellManager;
  v4[1] = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (CustomShellManager *)((char *)this + 40),
         (__int64)v4,
         1uLL);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    55LL,
    (__int64)"pcshell\\twinui\\customshellmanager\\lib\\customshellmanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
