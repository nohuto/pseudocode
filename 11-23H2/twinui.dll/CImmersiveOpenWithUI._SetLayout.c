/*
 * XREFs of ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetOtherOptionsHeaderVisible@CImmersiveOpenWithUI@@AEAAX_N@Z
 *     SHFormatResMessageArgAlloc
 */

void __fastcall CImmersiveOpenWithUI::_SetLayout(
        CImmersiveOpenWithUI *this,
        unsigned __int8 a2,
        __int64 a3,
        HINSTANCE a4)
{
  unsigned int v4; // r14d
  __int64 v6; // rbx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  __int64 v9; // rdx
  HINSTANCE v10; // r9
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  struct DirectUI::Element *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r8
  int *v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r8
  int *v39; // r9
  int v40; // eax
  HINSTANCE v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rbx
  unsigned __int16 v46; // ax
  __int64 v47; // rax
  struct DirectUI::Element *v48; // rbx
  unsigned __int16 *v49; // [rsp+20h] [rbp-20h] BYREF
  __int64 v50; // [rsp+28h] [rbp-18h]
  __int64 v51; // [rsp+30h] [rbp-10h]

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
    v6 = *((_QWORD *)this + 10);
    v7 = StrToID((__int64)L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    DirectUI::Element::SetLayoutPos(Descendent, 1LL);
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    v50 = -1LL;
    v51 = -1LL;
    if ( (int)SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0xC88u, (WCHAR *)&v49) >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 31), L"OptionsButtonText", v49, v10);
    }
    LOBYTE(v9) = 1;
    DirectUI::Element::SetVisible(*((_QWORD *)this + 31), v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
  }
  else
  {
    v11 = *((_QWORD *)this + 10);
    v12 = StrToID((__int64)L"WarningMessage");
    v13 = DirectUI::Element::FindDescendent(v11, v12);
    v15 = v13;
    if ( v13 )
    {
      DirectUI::Element::SetVisible(v13, 0LL);
      DirectUI::Element::SetLayoutPos(v15, 4294967293LL);
    }
    v16 = *((_QWORD *)this + 12);
    if ( (*((_DWORD *)this + 139) & 0x100) != 0 )
    {
      LOBYTE(v14) = 1;
      DirectUI::Element::SetVisible(v16, v14);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 12), 1LL);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 12), *((double *)this + 68));
      LOBYTE(v17) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 19), v17);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 19), 1LL);
      LOBYTE(v18) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 24), v18);
      v19 = 1LL;
    }
    else
    {
      DirectUI::Element::SetVisible(v16, 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 12), 4294967293LL);
      DirectUI::Element::SetVisible(*((_QWORD *)this + 19), 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 19), 4294967293LL);
      DirectUI::Element::SetVisible(*((_QWORD *)this + 24), 0LL);
      v19 = 4294967293LL;
    }
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 24), v19);
    v21 = *((_QWORD *)this + 14);
    if ( (*((_DWORD *)this + 139) & 0x200) != 0 )
    {
      LOBYTE(v20) = 1;
      DirectUI::Element::SetVisible(v21, v20);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 14), 1LL);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 14), *((double *)this + 68));
      LOBYTE(v22) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 21), v22);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 21), 1LL);
      LOBYTE(v23) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 26), v23);
      v24 = 1LL;
    }
    else
    {
      DirectUI::Element::SetVisible(v21, 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 14), 4294967293LL);
      DirectUI::Element::SetVisible(*((_QWORD *)this + 21), 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 21), 4294967293LL);
      DirectUI::Element::SetVisible(*((_QWORD *)this + 26), 0LL);
      v24 = 4294967293LL;
    }
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 26), v24);
    if ( (*((_DWORD *)this + 139) & 0x400) != 0 )
    {
      LOBYTE(v25) = 1;
      if ( (*((_DWORD *)this + 130) & 0x810) == 0x810 )
      {
        DirectUI::Element::SetVisible(*((_QWORD *)this + 17), v25);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 17), 1LL);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 17), *((double *)this + 68));
        LOBYTE(v26) = 1;
        DirectUI::Element::SetVisible(*((_QWORD *)this + 18), v26);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 18), 1LL);
        v27 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      }
      else
      {
        DirectUI::Element::SetVisible(*((_QWORD *)this + 13), v25);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 13), 1LL);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 13), *((double *)this + 68));
        LOBYTE(v28) = 1;
        DirectUI::Element::SetVisible(*((_QWORD *)this + 15), v28);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 15), 1LL);
        v27 = (struct DirectUI::Element *)*((_QWORD *)this + 15);
      }
      DUI_SetElementFontSizeForScaleFactor(v27, *((double *)this + 68));
      LOBYTE(v29) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 20), v29);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 20), 1LL);
      LOBYTE(v30) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 25), v30);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 25), 1LL);
      LOBYTE(v31) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 22), v31);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 22), 1LL);
      LOBYTE(v32) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 27), v32);
      v33 = 1LL;
    }
    else
    {
      DirectUI::Element::SetVisible(*((_QWORD *)this + 13), 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 13), 4294967293LL);
      DirectUI::Element::SetVisible(*((_QWORD *)this + 20), 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 20), 4294967293LL);
      DirectUI::Element::SetVisible(*((_QWORD *)this + 25), 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 25), 4294967293LL);
      DirectUI::Element::SetVisible(*((_QWORD *)this + 15), 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 15), 4294967293LL);
      DirectUI::Element::SetVisible(*((_QWORD *)this + 22), 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 22), 4294967293LL);
      DirectUI::Element::SetVisible(*((_QWORD *)this + 27), 0LL);
      v33 = 4294967293LL;
    }
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 27), v33);
    if ( (*((_DWORD *)this + 139) & 0x300) != 0 && *((_DWORD *)this + 102) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
        1u,
        v35,
        v36);
      LOBYTE(v34) = 1;
    }
    else
    {
      LOBYTE(v34) = 0;
    }
    CImmersiveOpenWithUI::SetOtherOptionsHeaderVisible(this, v34);
    v40 = *((_DWORD *)this + 139);
    if ( (v40 & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(*((_QWORD *)this + 31), 0LL);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 31), 4294967293LL);
    }
    else if ( (v40 & 4) != 0 )
    {
      LOBYTE(v37) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 31), v37);
    }
    else if ( (v40 & 0x40) != 0 && (*((_BYTE *)this + 520) & 8) == 0 && !*((_QWORD *)this + 203) )
    {
      v49 = 0LL;
      v50 = 0LL;
      v51 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      v50 = -1LL;
      v51 = -1LL;
      if ( (int)SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0xC1Fu, (WCHAR *)&v49) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(
          *((struct DirectUI::Element **)this + 31),
          L"OptionsButtonText",
          v49,
          v41);
        LOBYTE(v42) = 1;
        DirectUI::Element::SetVisible(*((_QWORD *)this + 31), v42);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    }
    if ( (*((_BYTE *)this + 556) & 8) != 0 )
    {
      if ( *((_DWORD *)this + 104) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
          1u,
          v38,
          v39);
        LOBYTE(v43) = 1;
        CImmersiveOpenWithUI::SetOtherOptionsHeaderVisible(this, v43);
        LOBYTE(v44) = 1;
        DirectUI::Element::SetVisible(*((_QWORD *)this + 29), v44);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 29), 1LL);
      }
      if ( (*((_BYTE *)this + 556) & 0x10) == 0 )
      {
        v45 = *((_QWORD *)this + 10);
        v46 = StrToID((__int64)L"FindInPCButton");
        v47 = DirectUI::Element::FindDescendent(v45, v46);
        v48 = (struct DirectUI::Element *)v47;
        if ( v47 )
        {
          LOBYTE(v37) = 1;
          DirectUI::Element::SetVisible(v47, v37);
          DirectUI::Element::SetLayoutPos((__int64)v48, 1LL);
          DUI_SetElementFontSizeForScaleFactor(v48, *((double *)this + 68));
        }
      }
    }
    if ( (*((_BYTE *)this + 556) & 2) != 0 )
    {
      LOBYTE(v37) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 32), v37);
      DirectUI::TouchCheckBox::SetCheckedState(*((_QWORD *)this + 32), v4);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 32), 1LL);
    }
  }
}
