/*
 * XREFs of ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x18036A2E4
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x180365830 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x180369004 (-_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18036CB60 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180101456 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015DC2C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x180369DA4 (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     CreateSettingsPopup @ 0x18036A44C (CreateSettingsPopup.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x18036A5F0 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 */

__int64 __fastcall AccountsSettingsUI::Create(
        struct AppInfo *a1,
        struct IPopupBase *a2,
        bool a3,
        struct AccountsSettingsUI **a4)
{
  int v9; // edi
  const unsigned __int16 *v10; // r12
  int v11; // eax
  struct IPopupWindow *v12; // rbx
  AccountsSettingsUI *v13; // rax
  AccountsSettingsUI *v14; // rsi
  unsigned __int16 *v15[4]; // [rsp+30h] [rbp-48h] BYREF
  struct IPopupWindow *v16; // [rsp+80h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  memset(v15, 0, 24);
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (WCHAR **)v15,
         (HINSTANCE)&_ImageBase,
         a3 ? 11408 : 11402);
  if ( v9 >= 0 )
  {
    v10 = v15[0];
    v16 = 0LL;
    v11 = CreateSettingsPopup(v15[0], a2, &v16);
    v12 = v16;
    v9 = v11;
    if ( v11 >= 0 )
    {
      v13 = (AccountsSettingsUI *)DirectUI::HAllocAndZero((DirectUI *)0x100);
      v14 = v13;
      if ( v13 )
      {
        AccountsSettingsUI::AccountsSettingsUI(v13);
        v9 = AccountsSettingsUI::Initialize(v14, a1, v12, a3, v10);
        if ( v9 < 0
          || (v9 = (*(__int64 (__fastcall **)(struct IPopupWindow *, AccountsSettingsUI *))(*(_QWORD *)v12 + 352LL))(
                     v12,
                     v14),
              v9 < 0) )
        {
          DirectUI::Element::Destroy(v14, 0);
        }
        else
        {
          *a4 = v14;
        }
      }
      else
      {
        v9 = -2147024882;
      }
    }
    if ( v12 )
      (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)v9;
}
