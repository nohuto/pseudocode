/*
 * XREFs of ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802C2930
 * Callers:
 *     CanLaunchToThisPCOption @ 0x1802C2C50 (CanLaunchToThisPCOption.c)
 *     ShowNetworkOptionEnabled @ 0x1802C2EA0 (ShowNetworkOptionEnabled.c)
 *     ShowThisPCOptionEnabled @ 0x1802C2ED0 (ShowThisPCOptionEnabled.c)
 *     wistd::__function::__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_::operator() @ 0x180496AE0 (wistd--__function--__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_--operato.c)
 *     wistd::__function::__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_::operator() @ 0x180496B10 (wistd--__function--__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_--operato.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180526690 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z @ 0x1802C25A0 (-GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z.c)
 *     ?IsMSADefaultAccount@@YAJPEA_N@Z @ 0x1802C26E8 (-IsMSADefaultAccount@@YAJPEA_N@Z.c)
 *     ?IsUserAdminMember@@YA_NXZ @ 0x1802C27CC (-IsUserAdminMember@@YA_NXZ.c)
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
