/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x180432668
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x180369064 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180101456 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     CreateSettingsPopup @ 0x18036A44C (CreateSettingsPopup.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x180431D3C (--0PermissionsUI@@QEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x180432820 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall PermissionsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct PermissionsUI **a3)
{
  int SettingsPopup; // eax
  __int64 v8; // r8
  struct IPopupWindow *v9; // rbx
  int v10; // edi
  PermissionsUI *v11; // rax
  PermissionsUI *v12; // rsi
  struct IPopupWindow *v13[2]; // [rsp+30h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+40h] [rbp-138h] BYREF

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLaunch_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  LoadStringW((HINSTANCE)&_ImageBase, 0x1591u, Buffer, 128);
  v13[0] = 0LL;
  SettingsPopup = CreateSettingsPopup((__int64)Buffer, (__int64)a2, v13);
  v9 = v13[0];
  v10 = SettingsPopup;
  if ( SettingsPopup >= 0 )
  {
    v11 = (PermissionsUI *)DirectUI::HAllocAndZero((DirectUI *)0xE8);
    v12 = v11;
    if ( v11 )
    {
      PermissionsUI::PermissionsUI(v11);
      v10 = PermissionsUI::Initialize(v12, a1, v9);
      if ( v10 < 0
        || (v10 = (*(__int64 (__fastcall **)(struct IPopupWindow *, PermissionsUI *))(*(_QWORD *)v9 + 352LL))(v9, v12),
            v10 < 0) )
      {
        DirectUI::Element::Destroy(v12, 0);
      }
      else
      {
        *a3 = v12;
      }
    }
    else
    {
      v10 = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLaunch_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  if ( v9 )
    (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v10;
}
