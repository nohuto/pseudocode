/*
 * XREFs of ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x18026E634
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800E7C60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026CDB0 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x1802653A0 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x180265424 (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F1A30 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1803FBD0C (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CImmersiveOpenWithUI::_SetLayout(
        CImmersiveOpenWithUI *this,
        unsigned __int8 a2,
        __int64 a3,
        HINSTANCE a4)
{
  unsigned int v4; // r14d
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  HINSTANCE v9; // r9
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  DirectUI::Element *v14; // rcx
  int v15; // edx
  DirectUI::Element *v16; // rcx
  int v17; // edx
  struct DirectUI::Element *v18; // rcx
  int v19; // edx
  DirectUI::Element *v20; // rcx
  int v21; // edx
  int v22; // eax
  HINSTANCE v23; // r9
  int v24; // eax
  DirectUI::Element *v25; // rbx
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  DirectUI::Element *v28; // rbx
  unsigned __int16 *v29; // [rsp+20h] [rbp-20h] BYREF
  __int64 v30; // [rsp+28h] [rbp-18h]
  __int64 v31; // [rsp+30h] [rbp-10h]

  v4 = a2;
  if ( (*((_BYTE *)this + 548) & 1) != 0 )
  {
    if ( *((_WORD *)this + 540) )
    {
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 10),
        L"WarningMessage",
        (const unsigned __int16 *)this + 540,
        a4);
      DUI_SetDescendentElementFontSizeForScaleFactor(
        *((struct DirectUI::Element **)this + 10),
        L"WarningMessage",
        *((double *)this + 67));
    }
    v6 = (DirectUI::Element *)*((_QWORD *)this + 10);
    v7 = StrToID(L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3208LL, &v29) >= 0 )
      DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 31), L"OptionsButtonText", v29, v9);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  }
  else
  {
    v10 = (DirectUI::Element *)*((_QWORD *)this + 10);
    v11 = StrToID(L"WarningMessage");
    v12 = DirectUI::Element::FindDescendent(v10, v11);
    v13 = v12;
    if ( v12 )
    {
      DirectUI::Element::SetVisible(v12, 0);
      DirectUI::Element::SetLayoutPos(v13, -3);
    }
    v14 = (DirectUI::Element *)*((_QWORD *)this + 12);
    if ( (*((_DWORD *)this + 137) & 0x100) != 0 )
    {
      DirectUI::Element::SetVisible(v14, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), 1);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 12), *((double *)this + 67));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 1);
      v15 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v14, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 0);
      v15 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 24), v15);
    v16 = (DirectUI::Element *)*((_QWORD *)this + 14);
    if ( (*((_DWORD *)this + 137) & 0x200) != 0 )
    {
      DirectUI::Element::SetVisible(v16, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), 1);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 14), *((double *)this + 67));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 21), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 26), 1);
      v17 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v16, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 21), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 26), 0);
      v17 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 26), v17);
    if ( (*((_DWORD *)this + 137) & 0x400) != 0 )
    {
      if ( (*((_DWORD *)this + 128) & 0x810) == 0x810 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 17), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), 1);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 17), *((double *)this + 67));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 18), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 18), 1);
        v18 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      }
      else
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 13), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), 1);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 13), *((double *)this + 67));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 15), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), 1);
        v18 = (struct DirectUI::Element *)*((_QWORD *)this + 15);
      }
      DUI_SetElementFontSizeForScaleFactor(v18, *((double *)this + 67));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 20), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 25), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 25), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 27), 1);
      v19 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 13), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 20), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 25), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 25), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 15), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 27), 0);
      v19 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 27), v19);
    v20 = (DirectUI::Element *)*((_QWORD *)this + 16);
    if ( (*((_DWORD *)this + 137) & 0x300) != 0 )
    {
      DirectUI::Element::SetVisible(v20, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 1);
      v21 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v20, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 0);
      v21 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 23), v21);
    v22 = *((_DWORD *)this + 137);
    if ( (v22 & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 31), -3);
    }
    else if ( (v22 & 4) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
    }
    else if ( (v22 & 0x40) != 0 && (*((_BYTE *)this + 512) & 8) == 0 && !*((_QWORD *)this + 202) )
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3103LL, &v29) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(
          *((struct DirectUI::Element **)this + 31),
          L"OptionsButtonText",
          v29,
          v23);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    }
    v24 = *((_DWORD *)this + 137);
    if ( (v24 & 8) != 0 )
    {
      if ( *((_DWORD *)this + 103) )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 29), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 29), 1);
        v24 = *((_DWORD *)this + 137);
      }
      if ( (v24 & 0x10) == 0 )
      {
        v25 = (DirectUI::Element *)*((_QWORD *)this + 10);
        v26 = StrToID(L"FindInPCButton");
        v27 = DirectUI::Element::FindDescendent(v25, v26);
        v28 = v27;
        if ( v27 )
        {
          DirectUI::Element::SetVisible(v27, 1);
          DirectUI::Element::SetLayoutPos(v28, 1);
          DUI_SetElementFontSizeForScaleFactor(v28, *((double *)this + 67));
        }
      }
    }
    if ( (*((_BYTE *)this + 548) & 2) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 1);
      DirectUI::TouchCheckBox::SetCheckedState(*((_QWORD *)this + 32), v4);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), 1);
    }
  }
}
