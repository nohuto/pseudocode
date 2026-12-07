/*
 * XREFs of ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSettingsFlowController::Show(
        CSettingsFlowController *a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  struct IPopupBase *v12; // rdx
  struct IImmersiveMonitor *v13; // rdx
  SettingsUI *v14; // rdi
  struct IImmersiveMonitor *v15; // rdx
  struct AppInfo *v17; // [rsp+20h] [rbp-18h] BYREF
  SettingsUI *v18[2]; // [rsp+28h] [rbp-10h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&v17);
  v9 = AppInfo::Create(a2, a3, &v17);
  if ( v9 < 0 )
  {
    goto LABEL_16;
  }
  v9 = CSettingsFlowController::_EnsureDUI(a1, v8, v10, v11);
  if ( v9 < 0 )
  {
    goto LABEL_16;
  }
  if ( a4 != 1 )
  {
    v9 = SettingsUI::Create(v17, v12, v18);
    if ( v9 < 0 )
    {
      goto LABEL_16;
    }
    v13 = (struct IImmersiveMonitor *)a3;
    v14 = v18[0];
    v9 = SettingsUI::Show(v18[0], v13);
    if ( v9 >= 0 )
    {
      CSafeElementPtr<SettingsUI>::Unassign((__int64)a1 + 16);
      if ( v14 )
      {
        *((_QWORD *)a1 + 3) = v14;
        if ( (int)DirectUI::Element::AddListener((__int64)v14, (__int64)a1 + 16) < 0 )
        {
          *((_QWORD *)a1 + 3) = 0LL;
        }
      }
      goto LABEL_16;
    }
LABEL_15:
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 28) + 296LL))(*((_QWORD *)v14 + 28));
    goto LABEL_16;
  }
  v9 = AccountsSettingsUI::Create(v17, 0LL, 0, v18);
  if ( v9 < 0 )
  {
    goto LABEL_16;
  }
  v15 = (struct IImmersiveMonitor *)a3;
  v14 = v18[0];
  v9 = AccountsSettingsUI::Show(v18[0], v15);
  if ( v9 < 0 )
  {
    goto LABEL_15;
  }
  CSafeElementPtr<SettingsUI>::Unassign((__int64)a1 + 32);
  if ( v14 )
  {
    *((_QWORD *)a1 + 5) = v14;
    if ( (int)DirectUI::Element::AddListener((__int64)v14, (__int64)a1 + 32) < 0 )
    {
      *((_QWORD *)a1 + 5) = 0LL;
    }
  }
LABEL_16:
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&v17);
  return (unsigned int)v9;
}
