/*
 * XREFs of ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1804B1510
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800D8200 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D842C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801F1994 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801F19A4 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1804AFEB8 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnInfoTipReady(CListViewHost *this, struct IItem *a2, const unsigned __int16 *a3)
{
  int InfoTipText; // eax
  unsigned __int16 *v6; // rbx
  LPARAM lParam; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v8; // [rsp+38h] [rbp-28h]
  int v9; // [rsp+40h] [rbp-20h]
  int v10; // [rsp+44h] [rbp-1Ch]
  LPCWCH lpString2; // [rsp+48h] [rbp-18h] BYREF

  lpString2 = 0LL;
  InfoTipText = CListViewHost::_GetInfoTipText(this, a2, a3, (LPVOID *)&lpString2);
  v6 = (unsigned __int16 *)lpString2;
  if ( InfoTipText >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty((_QWORD *)this + 99)
        || CompareStringOrdinal(*((LPCWCH *)this + 99), -1, v6, -1, 1) != 2 )
      {
        v10 = 0;
        lParam = 24LL;
        v9 = CListViewHost::ItemToListViewIndex(this, a2);
        v8 = v6;
        SendMessageW(*((HWND *)this + 107), 0x10ADu, 0LL, (LPARAM)&lParam);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)this + 792,
          v6);
      }
    }
    else
    {
      v10 = 0;
      lParam = 24LL;
      v9 = CListViewHost::ItemToListViewIndex(this, a2);
      v8 = v6;
      SendMessageW(*((HWND *)this + 107), 0x10ADu, 0LL, (LPARAM)&lParam);
    }
  }
  CoTaskMemFree(v6);
}
