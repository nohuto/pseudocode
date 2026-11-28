/*
 * XREFs of ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180222EE8
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18014BADC (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802232EC (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802233E0 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x180222BC0 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
        CreativeFramework::Policy *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  char v4; // di
  int IsPolicySetByMobileDeviceManager; // eax
  const unsigned __int16 *v7; // r8
  int PolicyInt; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+48h] [rbp+20h] BYREF

  v4 = (char)a3;
  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(L"Experience", this, &v11);
  if ( IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x89,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  if ( v11 )
  {
    v11 = 0;
    PolicyInt = PolicyManager_GetPolicyInt(L"Experience", this, &v11);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x82,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)PolicyInt);
    return v11 > 0;
  }
  else
  {
    LOBYTE(v7) = v4;
    return (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                           L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                           a2,
                           v7) == 0;
  }
}
