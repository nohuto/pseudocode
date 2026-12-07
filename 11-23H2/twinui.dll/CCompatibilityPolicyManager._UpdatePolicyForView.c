/*
 * XREFs of ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompatibilityPolicyManager::_UpdatePolicyForView(
        CCompatibilityPolicyManager *this,
        struct IApplicationView *a2)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // ebx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF
  struct IApplicationView *v15; // [rsp+58h] [rbp+20h] BYREF

  v15 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
  v4 = *(_QWORD *)a2;
  v13 = 0;
  v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(v4 + 248))(a2, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 240LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_5;
  }
  v5 = CCompatibilityPolicyManager::_SelectNewPolicy(this, a2, (enum APPLICATION_VIEW_COMPATIBILITY_POLICY *)&v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 243LL;
    goto LABEL_8;
  }
  v7 = v13;
  if ( v14 != v13 )
  {
    v10 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD))(*(_QWORD *)a2 + 256LL))(a2, v13);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        246LL,
        (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)v10);
      v6 = v11;
      goto LABEL_5;
    }
    CCompatibilityPolicyManager::_NotifyPolicyChange((__int64)this, (__int64)a2, v7);
  }
  v6 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return v6;
}
