/*
 * XREFs of ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ??0SettingsUI@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateInAppSettingsPopup
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall SettingsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct SettingsUI **a3)
{
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // eax
  struct IPopupWindow *Ptr; // rbx
  SettingsUI *v11; // rax
  SettingsUI *v12; // rsi
  __int64 v13[3]; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+48h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( !a1 )
  {
    return 2147942487LL;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLaunch_Start,
      (__int64)a3,
      1u,
      &v14);
  }
  memset(v13, 0, sizeof(v13));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v13,
         (HINSTANCE)&_ImageBase,
         5621LL);
  if ( v6 >= 0 )
  {
    v8 = *((_QWORD *)a1 + 4);
    v14.Ptr = 0LL;
    v9 = CreateInAppSettingsPopup(v8, v13[0], v7, &v14);
    Ptr = (struct IPopupWindow *)v14.Ptr;
    v6 = v9;
    if ( v9 >= 0 )
    {
      v11 = (SettingsUI *)DirectUI::HAllocAndZero((DirectUI *)0x100);
      v12 = v11;
      if ( v11 )
      {
        SettingsUI::SettingsUI(v11);
        v6 = SettingsUI::Initialize(v12, a1, Ptr);
        if ( v6 < 0
          || (v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *, SettingsUI *))(*(_QWORD *)Ptr + 352LL))(Ptr, v12),
              v6 < 0) )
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
        v6 = -2147024882;
      }
    }
    if ( Ptr )
    {
      (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLaunch_Stop, v7, 1u, &v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  return (unsigned int)v6;
}
