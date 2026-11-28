/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x18036B498
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x18036AE60 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015DC2C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x180366BDC (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@UIPopupBase@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupBase@@@Z @ 0x180366C14 (--4-$ComPtr@UIPopupBase@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupBase@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x180367BBC (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x18036B7C4 (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F4608 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_InitItem(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int128 *a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        int a8,
        volatile signed __int32 *a9,
        int a10,
        __int64 a11,
        volatile signed __int32 *a12)
{
  const WCHAR *v12; // r14
  __int64 v17; // r9
  int v18; // ebx
  HINSTANCE v19; // r9
  __int64 v20; // xmm1_8
  HINSTANCE v21; // r9
  unsigned __int16 v22; // ax
  DirectUI::Element *Descendent; // rax
  int v24; // eax
  int v25; // eax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  int v28; // eax
  __int64 v29; // r8
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  int v32; // eax
  int v33; // eax
  __int128 v35; // [rsp+30h] [rbp-20h] BYREF
  __int64 v36; // [rsp+40h] [rbp-10h]

  v12 = (const WCHAR *)a5;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((AppInfo **)(a1 + 432), a9);
  Microsoft::WRL::ComPtr<IPopupBase>::operator=((__int64 *)(a1 + 368), a11);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)(a1 + 376), a12);
  *(_DWORD *)(a1 + 440) = a7;
  *(_DWORD *)(a1 + 444) = a10;
  *(_DWORD *)(a1 + 448) = a8;
  if ( !a3
    || !*a3
    || (v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                a1 + 384,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL,
                v17),
        v18 >= 0)
    && (v18 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)a1,
                L"eAccountsSettingsProviderNameText",
                a3,
                v19),
        v18 >= 0) )
  {
    v20 = *((_QWORD *)a4 + 2);
    v35 = *a4;
    v36 = v20;
    v18 = AccountsSettingsButton::_PopulateIcon(a1, &v35);
  }
  v35 = 0uLL;
  v36 = 0LL;
  if ( v18 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 448) )
    {
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 408,
              (__int64)a5,
              0xFFFFFFFFFFFFFFFFuLL,
              (__int64)v19);
      if ( v18 < 0 )
        goto LABEL_34;
      if ( a6 != 2 )
      {
        v18 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)a1,
                L"eAccountsSettingsUserNameText",
                a5,
                v21);
        if ( v18 < 0 )
          goto LABEL_34;
        v22 = StrToID(L"eAccountsSettingsErrorText");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v22);
        if ( Descendent )
        {
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          v18 = v24;
          if ( v24 < 0 )
            goto LABEL_34;
        }
        if ( !a5 )
          v12 = &pszDefault;
        if ( !a3 )
          a3 = (const unsigned __int16 *)&pszDefault;
        v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (WCHAR **)&v35,
                (HINSTANCE)&_ImageBase,
                11417LL,
                a3,
                v12);
        goto LABEL_29;
      }
      v18 = DUI_SetDescendentElementTextAndAccName(
              (struct DirectUI::Element *)a1,
              L"eAccountsSettingsErrorText",
              g_spszError,
              v21);
      if ( v18 < 0 )
        goto LABEL_34;
      v26 = StrToID(L"eAccountsSettingsUserNameText");
      v27 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v26);
      if ( v27 )
      {
        DirectUI::Element::SetLayoutPos(v27, -3);
        v18 = v28;
        if ( v28 < 0 )
          goto LABEL_34;
      }
      v29 = 11418LL;
    }
    else
    {
      v18 = DUI_SetDescendentElementTextAndAccName(
              (struct DirectUI::Element *)a1,
              L"eAccountsSettingsUserNameText",
              g_spszConnect,
              v19);
      if ( v18 < 0 )
        goto LABEL_34;
      v30 = StrToID(L"eAccountsSettingsErrorText");
      v31 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v30);
      if ( v31 )
      {
        DirectUI::Element::SetLayoutPos(v31, -3);
        v18 = v32;
        if ( v32 < 0 )
          goto LABEL_34;
      }
      v29 = 11416LL;
    }
    if ( !a3 )
      a3 = (const unsigned __int16 *)&pszDefault;
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (WCHAR **)&v35,
            (HINSTANCE)&_ImageBase,
            v29,
            a3);
LABEL_29:
    v18 = v25;
    if ( v25 >= 0 )
    {
      DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)v35);
      v18 = v33;
      if ( v33 >= 0 && a2 && *a2 )
        v18 = DirectUI::Element::SetID((DirectUI::Element *)a1, a2);
    }
  }
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  return (unsigned int)v18;
}
