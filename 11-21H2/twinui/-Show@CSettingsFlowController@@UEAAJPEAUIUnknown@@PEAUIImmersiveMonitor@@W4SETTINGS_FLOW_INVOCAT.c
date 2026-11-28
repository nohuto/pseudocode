/*
 * XREFs of ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18036A4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180016520 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180369EAC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x18036A674 (-_EnsureDUI@CSettingsFlowController@@AEAAJXZ.c)
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18036AE9C (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18036B630 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x18036EFA4 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18036F608 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x18042C88C (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CSettingsFlowController::Show(__int64 a1, struct IUnknown *a2, struct IImmersiveMonitor *a3, int a4)
{
  int v8; // ebx
  struct IPopupBase *v9; // rdx
  struct IImmersiveMonitor *v10; // rdx
  SettingsUI *v11; // rdi
  struct IImmersiveMonitor *v12; // rdx
  struct AppInfo *v14; // [rsp+20h] [rbp-18h] BYREF
  SettingsUI *v15[2]; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&v14);
  v8 = AppInfo::Create(a2, a3, &v14);
  if ( v8 < 0 )
    goto LABEL_16;
  v8 = CSettingsFlowController::_EnsureDUI((CSettingsFlowController *)a1);
  if ( v8 < 0 )
    goto LABEL_16;
  if ( a4 != 1 )
  {
    v8 = SettingsUI::Create(v14, v9, v15);
    if ( v8 < 0 )
      goto LABEL_16;
    v10 = a3;
    v11 = v15[0];
    v8 = SettingsUI::Show(v15[0], v10);
    if ( v8 >= 0 )
    {
      CSafeElementPtr<SettingsUI>::Unassign(a1 + 16);
      if ( v11 )
      {
        *(_QWORD *)(a1 + 24) = v11;
        if ( (int)DirectUI::Element::AddListener(v11, (struct DirectUI::IElementListener *)(a1 + 16)) < 0 )
          *(_QWORD *)(a1 + 24) = 0LL;
      }
      goto LABEL_16;
    }
LABEL_15:
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 28) + 296LL))(*((_QWORD *)v11 + 28));
    goto LABEL_16;
  }
  v8 = AccountsSettingsUI::Create(v14, 0LL, 0, v15);
  if ( v8 < 0 )
    goto LABEL_16;
  v12 = a3;
  v11 = v15[0];
  v8 = AccountsSettingsUI::Show(v15[0], v12);
  if ( v8 < 0 )
    goto LABEL_15;
  CSafeElementPtr<SettingsUI>::Unassign(a1 + 32);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 40) = v11;
    if ( (int)DirectUI::Element::AddListener(v11, (struct DirectUI::IElementListener *)(a1 + 32)) < 0 )
      *(_QWORD *)(a1 + 40) = 0LL;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&v14);
  return (unsigned int)v8;
}
