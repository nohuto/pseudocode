/*
 * XREFs of ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x180390038
 * Callers:
 *     ?OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18038F270 (-OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18038F2E0 (-OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18026D880 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 */

void __fastcall s_SetTileTooltip(struct DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rsi
  const unsigned __int16 *ContentString; // rax
  __int64 v9; // rdi
  const unsigned __int16 *v10; // rax
  __int64 v11; // r9
  int v12; // eax
  const unsigned __int16 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  struct DirectUI::Value *v16; // [rsp+68h] [rbp+28h] BYREF
  struct DirectUI::Value *v17; // [rsp+70h] [rbp+30h] BYREF

  v2 = StrToID(L"eTitle");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)Descendent);
  v5 = StrToID(L"eDescription");
  v6 = DirectUI::Element::FindDescendent(a1, v5);
  v7 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)v6);
  if ( DirectUI::RichText::GetTrimmedLineCount(v4) || DirectUI::RichText::GetTrimmedLineCount(v7) )
  {
    v17 = 0LL;
    ContentString = DirectUI::Element::GetContentString(v4, &v17);
    v16 = 0LL;
    v9 = (__int64)ContentString;
    v10 = DirectUI::Element::GetContentString(v7, &v16);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( v10 )
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v13,
              L"%s\n%s",
              v9,
              v10,
              v13,
              v14,
              v15);
    else
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v13,
              v9,
              0xFFFFFFFFFFFFFFFFuLL,
              v11);
    if ( v12 >= 0 )
    {
      DirectUI::Element::SetTooltip(a1, 1);
      DirectUI::Element::SetAccDesc(a1, v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    CValuePtr::Release(&v16);
    CValuePtr::Release(&v17);
  }
}
