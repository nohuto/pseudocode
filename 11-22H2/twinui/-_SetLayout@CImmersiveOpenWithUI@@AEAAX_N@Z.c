/*
 * XREFs of ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x1802860C8
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C480 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180284918 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHFormatResMessageArgAlloc @ 0x18011B1E8 (SHFormatResMessageArgAlloc.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18027CCE0 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18027CD64 (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180280270 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QE.c)
 *     ?SetOtherOptionsHeaderVisible@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180280968 (-SetOtherOptionsHeaderVisible@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F4608 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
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
  __int64 v20; // r8
  __int64 v21; // r9
  bool v22; // dl
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  HINSTANCE v26; // r9
  DirectUI::Element *v27; // rbx
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  DirectUI::Element *v30; // rbx
  unsigned __int16 *v31; // [rsp+20h] [rbp-20h] BYREF
  __int64 v32; // [rsp+28h] [rbp-18h]
  __int64 v33; // [rsp+30h] [rbp-10h]

  v4 = a2;
  if ( (*((_BYTE *)this + 556) & 1) != 0 )
  {
    if ( *((_WORD *)this + 544) )
    {
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 10),
        L"WarningMessage",
        (const unsigned __int16 *)this + 544,
        a4);
      DUI_SetDescendentElementFontSizeForScaleFactor(
        *((struct DirectUI::Element **)this + 10),
        L"WarningMessage",
        *((double *)this + 68));
    }
    v6 = (DirectUI::Element *)*((_QWORD *)this + 10);
    v7 = StrToID(L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 3208LL, (__int64)&v31) >= 0 )
      DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 31), L"OptionsButtonText", v31, v9);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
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
    if ( (*((_DWORD *)this + 139) & 0x100) != 0 )
    {
      DirectUI::Element::SetVisible(v14, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), 1);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 12), *((double *)this + 68));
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
    if ( (*((_DWORD *)this + 139) & 0x200) != 0 )
    {
      DirectUI::Element::SetVisible(v16, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), 1);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 14), *((double *)this + 68));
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
    if ( (*((_DWORD *)this + 139) & 0x400) != 0 )
    {
      if ( (*((_DWORD *)this + 130) & 0x810) == 0x810 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 17), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), 1);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 17), *((double *)this + 68));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 18), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 18), 1);
        v18 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      }
      else
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 13), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), 1);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 13), *((double *)this + 68));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 15), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), 1);
        v18 = (struct DirectUI::Element *)*((_QWORD *)this + 15);
      }
      DUI_SetElementFontSizeForScaleFactor(v18, *((double *)this + 68));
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
    if ( (*((_DWORD *)this + 139) & 0x300) != 0 && *((_DWORD *)this + 102) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
        1u,
        v20,
        v21);
      v22 = 1;
    }
    else
    {
      v22 = 0;
    }
    CImmersiveOpenWithUI::SetOtherOptionsHeaderVisible((DirectUI::Element **)this, v22);
    v25 = *((_DWORD *)this + 139);
    if ( (v25 & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 31), -3);
    }
    else if ( (v25 & 4) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
    }
    else if ( (v25 & 0x40) != 0 && (*((_BYTE *)this + 520) & 8) == 0 && !*((_QWORD *)this + 203) )
    {
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      v32 = -1LL;
      v33 = -1LL;
      if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 3103LL, (__int64)&v31) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(
          *((struct DirectUI::Element **)this + 31),
          L"OptionsButtonText",
          v31,
          v26);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    }
    if ( (*((_BYTE *)this + 556) & 8) != 0 )
    {
      if ( *((_DWORD *)this + 104) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
          1u,
          v23,
          v24);
        CImmersiveOpenWithUI::SetOtherOptionsHeaderVisible((DirectUI::Element **)this, 1);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 29), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 29), 1);
      }
      if ( (*((_BYTE *)this + 556) & 0x10) == 0 )
      {
        v27 = (DirectUI::Element *)*((_QWORD *)this + 10);
        v28 = StrToID(L"FindInPCButton");
        v29 = DirectUI::Element::FindDescendent(v27, v28);
        v30 = v29;
        if ( v29 )
        {
          DirectUI::Element::SetVisible(v29, 1);
          DirectUI::Element::SetLayoutPos(v30, 1);
          DUI_SetElementFontSizeForScaleFactor(v30, *((double *)this + 68));
        }
      }
    }
    if ( (*((_BYTE *)this + 556) & 2) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 1);
      DirectUI::TouchCheckBox::SetCheckedState(*((_QWORD *)this + 32), v4);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), 1);
    }
  }
}
