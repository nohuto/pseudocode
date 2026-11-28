/*
 * XREFs of ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802C2AD0
 * Callers:
 *     CanLaunchToThisPCOption @ 0x1802C2DF0 (CanLaunchToThisPCOption.c)
 *     ShowNetworkOptionEnabled @ 0x1802C3040 (ShowNetworkOptionEnabled.c)
 *     ShowThisPCOptionEnabled @ 0x1802C3070 (ShowThisPCOptionEnabled.c)
 *     wistd::__function::__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_::operator() @ 0x1804973D0 (wistd--__function--__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_--operato.c)
 *     wistd::__function::__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_::operator() @ 0x180497400 (wistd--__function--__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_--operato.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180526D10 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z @ 0x1802C2740 (-GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z.c)
 *     ?IsMSADefaultAccount@@YAJPEA_N@Z @ 0x1802C2888 (-IsMSADefaultAccount@@YAJPEA_N@Z.c)
 *     ?IsUserAdminMember@@YA_NXZ @ 0x1802C296C (-IsUserAdminMember@@YA_NXZ.c)
 */

bool __fastcall NamespaceRestrictionOptionEnabled(const unsigned __int16 *a1)
{
  bool v2; // bl
  const unsigned __int16 *v3; // rcx
  bool v5; // [rsp+20h] [rbp-28h] BYREF
  struct PMPolicyRetrievedInfo *v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 1;
  if ( ((int)IsMSADefaultAccount(&v5) < 0 || !v5) && !IsUserAdminMember() )
  {
    v6 = 0LL;
    if ( (int)GetPolicy_UserDevice(v3, a1, &v6) >= 0 )
      v2 = *((_DWORD *)v6 + 4) != 0;
    if ( v6 )
      PolicyManager_FreeGetPolicyData(v6);
  }
  return v2;
}
