/*
 * XREFs of ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1803661EC
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x180365830 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180101456 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015DC2C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x180365BFC (--0SettingsUI@@QEAA@XZ.c)
 *     CreateInAppSettingsPopup @ 0x18036639C (CreateInAppSettingsPopup.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x180366540 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall SettingsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct SettingsUI **a3)
{
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // eax
  struct IPopupWindow *v10; // rbx
  SettingsUI *v11; // rax
  SettingsUI *v12; // rsi
  WCHAR *v13[3]; // [rsp+30h] [rbp-48h] BYREF
  struct IPopupWindow *v14[2]; // [rsp+48h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLaunch_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  memset(v13, 0, sizeof(v13));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v13,
         (HINSTANCE)&_ImageBase,
         5621LL);
  if ( v6 >= 0 )
  {
    v8 = *((_QWORD *)a1 + 4);
    v14[0] = 0LL;
    v9 = CreateInAppSettingsPopup(v8, v13[0], v7, v14);
    v10 = v14[0];
    v6 = v9;
    if ( v9 >= 0 )
    {
      v11 = (SettingsUI *)DirectUI::HAllocAndZero((DirectUI *)0x100);
      v12 = v11;
      if ( v11 )
      {
        SettingsUI::SettingsUI(v11);
        v6 = SettingsUI::Initialize(v12, a1, v10);
        if ( v6 < 0
          || (v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *, SettingsUI *))(*(_QWORD *)v10 + 352LL))(v10, v12),
              v6 < 0) )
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
        v6 = -2147024882;
      }
    }
    if ( v10 )
      (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLaunch_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  return (unsigned int)v6;
}
