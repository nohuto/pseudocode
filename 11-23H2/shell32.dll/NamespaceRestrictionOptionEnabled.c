/*
 * XREFs of ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 * Callers:
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     CanLaunchToThisPCOption
 *     ShowNetworkOptionEnabled
 *     ShowThisPCOptionEnabled
 *     wistd::__function::__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_::operator()
 *     wistd::__function::__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_::operator()
 * Callees:
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z
 *     ?IsMSADefaultAccount@@YAJPEA_N@Z
 *     ?IsUserAdminMember@@YA_NXZ
 *     __security_check_cookie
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
    {
      v2 = *((_DWORD *)v6 + 4) != 0;
    }
    if ( v6 )
    {
      PolicyManager_FreeGetPolicyData(v6);
    }
  }
  return v2;
}
