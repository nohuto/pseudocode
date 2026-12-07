/*
 * XREFs of ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 * Callees:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RuntimeClassInitializeHelper(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _OWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9[0] = GUID_f667b6f7_7bb8_4c98_a7de_574cee3e98a1;
  v9[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 56),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v9,
         1uLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      240LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20);
    CRegistryChangeListener_CreateInstance(v5, v4, v6, v7, (__int64)this, (void **)this + 20);
    return 0LL;
  }
}
