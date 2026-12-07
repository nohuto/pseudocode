/*
 * XREFs of ?SubscribeToServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVAcrylicPolicyManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVAcrylicPolicyManager@@@Z
 *     ?_IsHighContrast@AcrylicPolicyManager@@CA_NXZ
 *     ?_IsTransparencyEnabled@AcrylicPolicyManager@@CA_NXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBatterySaverEnabled@@YA_NXZ
 *     ?IsDeviceAcrylicCapable@@YA_NXZ
 *     ?RegisterForCompositionCapabilitiesChange@AcrylicPolicyManager@@AEAAJXZ
 *     ?RegisterForEnergySaverStateChange@AcrylicPolicyManager@@AEAAJXZ
 *     ?RegisterForTransparencyChange@AcrylicPolicyManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAcrylicState@AcrylicPolicyManager@@AEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AcrylicPolicyManager::SubscribeToServices(wil::details **this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int updated; // eax
  unsigned int v6; // ebx
  int v7; // edi
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v15);
  updated = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
              a2,
              &IID_IImmersiveWindowMessageService,
              &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
              &v15);
  v6 = updated;
  if ( updated < 0 )
  {
    v12 = 115LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_8;
  }
  v7 = AcrylicPolicyManager::RegisterForCompositionCapabilitiesChange(this - 6);
  if ( v7 < 0 )
  {
    v13 = 116LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
      (const char *)(unsigned int)v7);
    v6 = v7;
    goto LABEL_8;
  }
  v9 = SmartCookie::Register<IImmersiveWindowMessageService,long (IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (IImmersiveWindowMessageService::*)(unsigned long),int,AcrylicPolicyManager *>(
         (__int64)(this + 19),
         v15,
         v8);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      215LL,
      (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
      (const char *)(unsigned int)v9);
    v13 = 117LL;
    goto LABEL_12;
  }
  v7 = AcrylicPolicyManager::RegisterForTransparencyChange(this - 6);
  if ( v7 < 0 )
  {
    v13 = 119LL;
    goto LABEL_12;
  }
  v7 = AcrylicPolicyManager::RegisterForEnergySaverStateChange(this - 6);
  if ( v7 < 0 )
  {
    v13 = 120LL;
    goto LABEL_12;
  }
  *((_BYTE *)this + 307) = IsBatterySaverEnabled(v10);
  *((_BYTE *)this + 308) = IsDeviceAcrylicCapable();
  *((_BYTE *)this + 305) = AcrylicPolicyManager::_IsHighContrast();
  *((_BYTE *)this + 306) = AcrylicPolicyManager::_IsTransparencyEnabled();
  updated = AcrylicPolicyManager::UpdateAcrylicState((AcrylicPolicyManager *)(this - 6), 1);
  v6 = updated;
  if ( updated < 0 )
  {
    v12 = 127LL;
    goto LABEL_16;
  }
  v6 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v15);
  return v6;
}
