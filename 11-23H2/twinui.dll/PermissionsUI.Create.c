/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ
 * Callees:
 *     ??0PermissionsUI@@QEAA@XZ
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateSettingsPopup
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall PermissionsUI::Create(const unsigned __int16 **a1, struct IPopupBase *a2, struct PermissionsUI **a3)
{
  int v7; // eax
  __int64 v8; // r8
  struct IPopupWindow *Ptr; // rbx
  int v10; // edi
  PermissionsUI *v11; // rax
  PermissionsUI *v12; // rsi
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+40h] [rbp-138h] BYREF

  *a3 = 0LL;
  if ( !a1 )
  {
    return 2147942487LL;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLaunch_Start,
      (__int64)a3,
      1u,
      &v13);
  }
  LoadStringW((HINSTANCE)&_ImageBase, 0x1591u, Buffer, 128);
  v13.Ptr = 0LL;
  v7 = CreateSettingsPopup((__int64)Buffer, (__int64)a2, &v13);
  Ptr = (struct IPopupWindow *)v13.Ptr;
  v10 = v7;
  if ( v7 >= 0 )
  {
    v11 = (PermissionsUI *)DirectUI::HAllocAndZero((DirectUI *)0xE8);
    v12 = v11;
    if ( v11 )
    {
      PermissionsUI::PermissionsUI(v11);
      v10 = PermissionsUI::Initialize(v12, a1, Ptr);
      if ( v10 < 0
        || (v10 = (*(__int64 (__fastcall **)(struct IPopupWindow *, PermissionsUI *))(*(_QWORD *)Ptr + 352LL))(Ptr, v12),
            v10 < 0) )
      {
        DirectUI::Element::Destroy((__int64)v12, 0LL);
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
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLaunch_Stop,
      v8,
      1u,
      &v13);
  }
  if ( Ptr )
  {
    (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  return (unsigned int)v10;
}
