/*
 * XREFs of ?RuntimeClassInitialize@InkWorkspaceHostedAppsManager@@QEAAJXZ @ 0x180068C40
 * Callers:
 *     ??$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800689F4 (--$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall InkWorkspaceHostedAppsManager::RuntimeClassInitialize(InkWorkspaceHostedAppsManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v4 = GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c;
  v5 = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (InkWorkspaceHostedAppsManager *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
         1uLL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x70,
    (int)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
