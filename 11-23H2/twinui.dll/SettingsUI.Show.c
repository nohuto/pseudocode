/*
 * XREFs of ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SettingsUI::Show(SettingsUI *this, struct IImmersiveMonitor *a2)
{
  struct IImmersiveMonitor *v2; // rsi
  char v3; // di
  __int64 Root; // rax
  __int64 v6; // rax
  bool v7; // zf
  IUnknown **v8; // rdi
  int v9; // edi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  HWND phwnd; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  v3 = 1;
  LOBYTE(a2) = 1;
  DirectUI::Element::SetVisible((__int64)this, (__int64)a2);
  Root = DirectUI::Element::GetRoot((__int64)this);
  v6 = element_cast<DirectUI::HWNDElement>(Root);
  if ( !v6 || !(unsigned __int8)DirectUI::HWNDElement::ShowFocus(v6) )
  {
    v3 = 0;
  }
  v7 = *((_BYTE *)this + 240) == 0;
  *((_BYTE *)this + 241) = v3;
  if ( v7 && v3 )
  {
    SettingsUI::RefreshShowKeyFocusState(this);
  }
  v12 = 0LL;
  v8 = (IUnknown **)((char *)this + 224);
  if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 28,
              &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, struct IImmersiveMonitor *))(*(_QWORD *)v12 + 24LL))(v12, v2);
  }
  v11 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 28,
              &v11) >= 0 )
  {
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v11 + 24LL))(v11, &unk_1804A6B58);
  }
  if ( IUnknown_GetWindow(*v8, &phwnd) >= 0 )
  {
    SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)5);
  }
  v9 = ((__int64 (__fastcall *)(IUnknown *))(*v8)->lpVtbl[11].AddRef)(*v8);
  if ( v9 >= 0 )
  {
    AccountsSettingsUI::SetDefaultFocusableElement(this);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return (unsigned int)v9;
}
