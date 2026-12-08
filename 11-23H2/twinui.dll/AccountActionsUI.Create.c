/*
 * XREFs of ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??0AccountActionsUI@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     _guard_xfg_dispatch_icall_nop
 *     CreateSettingsPopup
 */

__int64 __fastcall AccountActionsUI::Create(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        char a7,
        __int64 *a8)
{
  __int64 *v8; // r14
  int v13; // esi
  int SettingsPopup; // eax
  __int64 *v15; // rbx
  AccountActionsUI *v16; // rax
  __int64 v17; // rdi
  __int64 v19[4]; // [rsp+40h] [rbp-38h] BYREF

  v8 = a8;
  *a8 = 0LL;
  if ( a1 )
  {
    memset(v19, 0, 24);
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (__int64)v19,
            (HINSTANCE)&_ImageBase,
            11452LL);
    if ( v13 >= 0 )
    {
      a8 = 0LL;
      SettingsPopup = CreateSettingsPopup(v19[0], a3, (_EVENT_DATA_DESCRIPTOR *)&a8);
      v15 = a8;
      if ( SettingsPopup >= 0 )
      {
        v16 = (AccountActionsUI *)DirectUI::HAllocAndZero((DirectUI *)0x160);
        v17 = (__int64)v16;
        if ( v16 )
        {
          AccountActionsUI::AccountActionsUI(v16);
          if ( (int)AccountActionsUI::Initialize(v17, a1, a2, (__int64)v15, a4, a5, a6, a7) < 0
            || (*(int (__fastcall **)(__int64 *, __int64))(*v15 + 352))(v15, v17) < 0 )
          {
            DirectUI::Element::Destroy(v17, 0LL);
          }
          else
          {
            *v8 = v17;
          }
        }
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v13;
}
