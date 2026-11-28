/*
 * XREFs of ?AddProgressUI@SettingsUI@@QEAAJPEBG@Z @ 0x18036AD40
 * Callers:
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x18036E214 (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012F8CC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F19BC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall SettingsUI::AddProgressUI(SettingsUI *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v6; // ebx
  unsigned __int16 *v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    memset(v8, 0, 24);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (WCHAR **)v8,
           (HINSTANCE)&_ImageBase,
           5625LL,
           a2);
    if ( v6 >= 0 )
      v6 = DUI_SetDescendentElementText(Descendent, L"eApplicationPaneProgressText", v8[0], 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
