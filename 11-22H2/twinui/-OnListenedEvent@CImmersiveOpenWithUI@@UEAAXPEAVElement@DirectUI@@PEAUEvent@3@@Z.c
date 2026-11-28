/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100C88 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18026CBB0 (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$OptionButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18026D048 (--$OptionButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___ @ 0x18026DEBC (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHa_ea_18026DEBC.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18026EA28 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18027C6A4 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18027CCE0 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18027D9E0 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027EC08 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x1802807A0 (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802809F0 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802842F8 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180284380 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x180285A18 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180285CD4 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x1802860C8 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F4608 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803F4848 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  bool v7; // zf
  char v8; // r15
  int v9; // eax
  bool v10; // r14
  int v11; // ecx
  CImmersiveOpenWithUI *v12; // r12
  __int64 v13; // rcx
  int v14; // r8d
  unsigned int v15; // r15d
  int v16; // eax
  HINSTANCE v17; // r9
  __int64 v18; // rcx
  struct AppItemList *v19; // rdx
  unsigned __int16 ID; // bx
  __int64 v21; // r8
  _BYTE v22[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v23; // [rsp+28h] [rbp-38h] BYREF
  __int64 v24; // [rsp+30h] [rbp-30h]
  __int64 v25; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v26; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+48h] [rbp-18h]
  __int64 v28; // [rsp+50h] [rbp-10h]
  struct CImmersiveOpenWithUI::ElementData *v29; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+B8h] [rbp+58h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct DirectUI::Event *, _BYTE *))(**((_QWORD **)this + 28) + 40LL))(
           *((_QWORD *)this + 28),
           a3,
           v22) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (char *)this + 384,
                  a3,
                  &v29) < 0 )
      {
LABEL_53:
        *((_BYTE *)a3 + 16) = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        *(struct DirectUI::Element **)a3);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 48), v29);
      goto LABEL_53;
    }
    v29 = (struct CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( (unsigned __int8)operator==(&v29, (char *)a3 + 8) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        *((struct DirectUI::Element **)a3 + 5));
      goto LABEL_53;
    }
    v29 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v29) )
      return;
    v5 = *(DirectUI::Element **)a3;
    if ( *(_QWORD *)a3 == *((_QWORD *)this + 27) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (char *)this + 384,
                  (char *)this + 192,
                  &v29) < 0 )
        return;
      goto LABEL_5;
    }
    if ( v5 != *((DirectUI::Element **)this + 25) )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID != (unsigned __int16)StrToID(L"FindInPCButton") )
        return;
      OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        (char *)this + 296,
        *((_QWORD *)this + 205) + 8LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 288LL))(*((_QWORD *)this + 3));
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::_OnClose((char *)this - 48, 0LL, v21, 0LL);
      goto LABEL_53;
    }
    OpenWithTelemetry::OptionButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      (char *)this + 296,
      *((_QWORD *)this + 205) + 8LL);
    v6 = *((_QWORD *)this + 3);
    v30 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 360LL))(v6, &v30);
    if ( *((_DWORD *)this + 92) )
      *((_DWORD *)this + 127) |= 8u;
    v7 = (unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 26)) == 1;
    v8 = 0;
    v9 = *((_DWORD *)this + 127);
    v10 = v7;
    if ( (v9 & 0x41) != 0 )
    {
      v11 = *((_DWORD *)this + 118);
      if ( (v11 & 0x2040) != 0 )
      {
        v12 = (CImmersiveOpenWithUI *)((char *)this - 48);
      }
      else
      {
        *((_DWORD *)this + 127) = v9 | 2;
        if ( !v7 )
          v10 = (v11 & 4) != 0;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v12 = (CImmersiveOpenWithUI *)((char *)this - 48);
        v24 = -1LL;
        v25 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 48), &v23) >= 0 )
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 26), v23, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      }
      if ( (*((_BYTE *)this + 508) & 1) != 0 )
      {
        v13 = *((_QWORD *)this + 50);
        v14 = 1;
        LOBYTE(v29) = 0;
        if ( v13 )
        {
          v15 = 0;
          do
          {
            if ( v15 >= *((_DWORD *)this + 97) )
              break;
            if ( *(_DWORD *)(v13 + 24LL * v15) == 1 )
            {
              v16 = CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___(
                      &v29,
                      v13 + 8 + 24LL * v15,
                      v13 + 8 * (3LL * v15 + 2));
              v13 = *((_QWORD *)this + 50);
              v14 = v16;
            }
            ++v15;
          }
          while ( v14 );
        }
        v8 = 1;
      }
      *((_DWORD *)this + 127) &= 0xFFFFFFBE;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      if ( (int)CImmersiveOpenWithUI::_GetHeadText(v12, &v26) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 4), L"HeadText", v26, v17);
        DUI_SetDescendentElementFontSizeForScaleFactor(
          *((struct DirectUI::Element **)this + 4),
          L"HeadText",
          *((double *)this + 62));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
    else
    {
      v12 = (CImmersiveOpenWithUI *)((char *)this - 48);
    }
    CImmersiveOpenWithUI::_SetLayout(v12, v10);
    v18 = *((_QWORD *)this + 24);
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 168LL))(v18);
LABEL_46:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 368LL))(*((_QWORD *)this + 3), v30);
      goto LABEL_53;
    }
    if ( v8 )
    {
      if ( *((_DWORD *)this + 86) )
      {
        v19 = (struct AppItemList *)*((_QWORD *)this + 18);
LABEL_45:
        CImmersiveOpenWithUI::SetFocusToFirstItem(0LL, v19);
        goto LABEL_46;
      }
      if ( *((_DWORD *)this + 90) )
      {
        v19 = (struct AppItemList *)*((_QWORD *)this + 22);
        goto LABEL_45;
      }
    }
    if ( (*((_BYTE *)this + 508) & 8) == 0 || !*((_DWORD *)this + 92) )
      goto LABEL_46;
    v19 = (struct AppItemList *)*((_QWORD *)this + 23);
    goto LABEL_45;
  }
  v29 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v29)
    && !*((_DWORD *)this + 96)
    && *(_QWORD *)a3 == *((_QWORD *)this + 27) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 296LL))(*((_QWORD *)this + 3));
    goto LABEL_53;
  }
}
