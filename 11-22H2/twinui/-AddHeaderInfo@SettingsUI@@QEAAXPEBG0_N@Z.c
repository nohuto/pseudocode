/*
 * XREFs of ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x180365E90
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1803693B4 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x180369680 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015DC2C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803F4848 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall SettingsUI::AddHeaderInfo(
        SettingsUI *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // r14
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rdi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rsi
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // esi
  unsigned __int16 v18; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]

  v8 = StrToID(L"eApplicationName");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = StrToID(L"eApplicationPublisher");
  v11 = DirectUI::Element::FindDescendent(this, v10);
  v12 = v11;
  if ( Descendent && v11 )
  {
    if ( a4 )
    {
      v13 = StrToID(L"eApplicationErrorText");
      v14 = DirectUI::Element::FindDescendent(this, v13);
      if ( v14 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(v12, -3);
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x15FAu,
               v15,
               (const unsigned __int16 **)&v19,
               &v18) )
        {
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v20,
                      (__int64)v19,
                      v18,
                      v16) >= 0 )
          {
            DUI_SetElementTextAndAccName(v14, v20, (HINSTANCE)&_ImageBase);
            DirectUI::Element::SetLayoutPos(v14, 1);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
    }
    else
    {
      DUI_SetElementTextAndAccName(Descendent, a2, (HINSTANCE)&_ImageBase);
      if ( !a3 )
        goto LABEL_13;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&v20,
              (HINSTANCE)&_ImageBase,
              5552LL,
              a3);
      if ( v17 >= 0 )
        DUI_SetElementTextAndAccName(v12, v20, (HINSTANCE)&_ImageBase);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      if ( v17 < 0 )
LABEL_13:
        DirectUI::Element::SetLayoutPos(v12, -3);
    }
  }
}
