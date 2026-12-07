/*
 * XREFs of ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SettingsController::_LaunchPermissionsUI(SettingsController *this)
{
  __int64 v1; // rdx
  struct PermissionsUI *v2; // rbx
  struct PermissionsUI *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)PermissionsUI::Create(*((const unsigned __int16 ***)this + 8), *((struct IPopupBase **)this + 7), &v3) >= 0 )
  {
    v2 = v3;
    LOBYTE(v1) = 1;
    DirectUI::Element::SetVisible((__int64)v3, v1);
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 27) + 272LL))(*((_QWORD *)v2 + 27)) < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 27) + 296LL))(*((_QWORD *)v2 + 27));
    }
  }
}
