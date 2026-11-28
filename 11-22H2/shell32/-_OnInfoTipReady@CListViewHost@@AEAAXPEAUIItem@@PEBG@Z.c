/*
 * XREFs of ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x180566368
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800D25C0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D26E8 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x180565048 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnInfoTipReady(HWND *this, struct IItem *a2, const unsigned __int16 *a3)
{
  int InfoTipText; // eax
  unsigned __int16 *v6; // rbx
  const WCHAR *v7; // rcx
  LPARAM lParam[2]; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+40h] [rbp-48h]
  int v10; // [rsp+44h] [rbp-44h]
  LPCWCH lpString2; // [rsp+48h] [rbp-40h] BYREF

  lpString2 = 0LL;
  InfoTipText = CListViewHost::_GetInfoTipText((CListViewHost *)this, a2, a3, (LPVOID *)&lpString2);
  v6 = (unsigned __int16 *)lpString2;
  if ( InfoTipText >= 0 )
  {
    v7 = (const WCHAR *)this[99];
    if ( !v7 || !*v7 || CompareStringOrdinal(v7, -1, lpString2, -1, 1) != 2 )
    {
      lParam[0] = 24LL;
      v10 = 0;
      v9 = CListViewHost::ItemToListViewIndex((CListViewHost *)this, a2);
      lParam[1] = (LPARAM)v6;
      SendMessageW(this[107], 0x10ADu, 0LL, (LPARAM)lParam);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)(this + 99),
        v6,
        0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  CoTaskMemFree(v6);
}
