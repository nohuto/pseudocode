/*
 * XREFs of ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z
 * Callers:
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ??0AccountsSettingsUI@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     _guard_xfg_dispatch_icall_nop
 *     CreateSettingsPopup
 */

__int64 __fastcall AccountsSettingsUI::Create(
        struct AppInfo *a1,
        struct IPopupBase *a2,
        char a3,
        struct AccountsSettingsUI **a4)
{
  int v9; // edi
  unsigned __int16 *v10; // r12
  int v11; // eax
  struct IPopupWindow *Ptr; // rbx
  AccountsSettingsUI *v13; // rax
  AccountsSettingsUI *v14; // rsi
  unsigned __int16 *v15[4]; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+80h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( !a1 )
  {
    return 2147942487LL;
  }
  memset(v15, 0, 24);
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v15,
         (HINSTANCE)&_ImageBase,
         a3 != 0 ? 11408 : 11402);
  if ( v9 >= 0 )
  {
    v10 = v15[0];
    v16.Ptr = 0LL;
    v11 = CreateSettingsPopup((__int64)v15[0], (__int64)a2, &v16);
    Ptr = (struct IPopupWindow *)v16.Ptr;
    v9 = v11;
    if ( v11 >= 0 )
    {
      v13 = (AccountsSettingsUI *)DirectUI::HAllocAndZero((DirectUI *)0x100);
      v14 = v13;
      if ( v13 )
      {
        AccountsSettingsUI::AccountsSettingsUI(v13);
        v9 = AccountsSettingsUI::Initialize(v14, a1, Ptr, a3, v10);
        if ( v9 < 0
          || (v9 = (*(__int64 (__fastcall **)(struct IPopupWindow *, AccountsSettingsUI *))(*(_QWORD *)Ptr + 352LL))(
                     Ptr,
                     v14),
              v9 < 0) )
        {
          DirectUI::Element::Destroy((__int64)v14, 0LL);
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
    if ( Ptr )
    {
      (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)v9;
}
