/*
 * XREFs of ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x180396A48
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180396668 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180396850 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015D6BC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801B8180 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803F43E0 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

void __fastcall SharingUI::_UpdateAccName(SharingUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  const unsigned __int16 *v14; // rax
  __int64 v15; // r9
  unsigned __int16 *v16[4]; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Value *v17; // [rsp+50h] [rbp+10h] BYREF

  memset(v16, 0, 24);
  v2 = StrToID(L"eMainView");
  if ( *((struct DirectUI::Element **)this + 75) == DirectUI::Element::FindDescendent(this, v2) )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (WCHAR **)v16,
                (HINSTANCE)&_ImageBase,
                2722LL,
                *((_QWORD *)this + 36)) >= 0 )
    {
      v3 = (DirectUI::Element *)*((_QWORD *)this + 74);
      v4 = StrToID(L"eInlineErrorText");
      Descendent = DirectUI::Element::FindDescendent(v3, v4);
      if ( Descendent )
      {
        v17 = 0LL;
        ContentString = DirectUI::Element::GetContentString(Descendent, &v17);
        if ( ContentString )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v16,
            L"\n%s",
            ContentString);
        CValuePtr::Release(&v17);
      }
      v7 = (DirectUI::Element *)*((_QWORD *)this + 75);
      v8 = StrToID(L"eSelectorButton");
      v9 = DirectUI::Element::FindDescendent(v7, v8);
      DUI_SetElementStringProperty(v9, DirectUI::Element::AccNameProp, v16[0], 0LL);
    }
  }
  else
  {
    v10 = (DirectUI::Element *)*((_QWORD *)this + 75);
    v11 = StrToID(L"eGeneralError");
    if ( v10 == DirectUI::Element::FindDescendent(this, v11) )
    {
      v17 = 0LL;
      v12 = StrToID(L"eGeneralErrorText");
      v13 = DirectUI::Element::FindDescendent(v10, v12);
      v14 = DirectUI::Element::GetContentString(v13, &v17);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v16,
                  (__int64)v14,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v15) >= 0 )
        DUI_SetElementStringProperty(
          *((struct DirectUI::Element **)this + 75),
          DirectUI::Element::AccNameProp,
          v16[0],
          0LL);
      CValuePtr::Release(&v17);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
}
