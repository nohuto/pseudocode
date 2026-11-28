/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800E7C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800E1FB6 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1802574AC (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$OptionButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18025797C (--$OptionButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___ @ 0x1802588FC (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHa_ea_1802588FC.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802593D8 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180264DAC (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x1802653A0 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1802660D4 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180267140 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180268BA8 (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180268D70 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18026C79C (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18026C824 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18026DE9C (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026E158 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x18026E634 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F1A30 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803F1C70 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  bool v7; // zf
  char v8; // r12
  int v9; // eax
  bool v10; // r14
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // r15d
  __int64 v14; // rax
  CImmersiveOpenWithUI *v15; // r15
  HINSTANCE v16; // r9
  __int64 v17; // rcx
  struct AppItemList *v18; // rdx
  unsigned __int16 ID; // bx
  _BYTE v20[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v21; // [rsp+28h] [rbp-38h] BYREF
  __int64 v22; // [rsp+30h] [rbp-30h]
  __int64 v23; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v24; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h]
  __int64 v26; // [rsp+50h] [rbp-10h]
  struct CImmersiveOpenWithUI::ElementData *v27; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v28; // [rsp+B8h] [rbp+58h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct DirectUI::Event *, _BYTE *))(**((_QWORD **)this + 28) + 40LL))(
           *((_QWORD *)this + 28),
           a3,
           v20) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (char *)this + 376,
                  a3,
                  &v27) < 0 )
      {
LABEL_52:
        *((_BYTE *)a3 + 16) = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        *(struct DirectUI::Element **)a3);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 48), v27);
      goto LABEL_52;
    }
    v27 = (struct CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( (unsigned __int8)operator==(&v27, (char *)a3 + 8) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        *((struct DirectUI::Element **)a3 + 5));
      goto LABEL_52;
    }
    v27 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v27) )
      return;
    v5 = *(DirectUI::Element **)a3;
    if ( *(_QWORD *)a3 == *((_QWORD *)this + 27) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (char *)this + 376,
                  (char *)this + 192,
                  &v27) < 0 )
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
        *((_QWORD *)this + 204) + 8LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 288LL))(*((_QWORD *)this + 3));
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::_OnClose((char *)this - 48, 0LL, 2LL);
      goto LABEL_52;
    }
    OpenWithTelemetry::OptionButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      (char *)this + 296,
      *((_QWORD *)this + 204) + 8LL);
    v6 = *((_QWORD *)this + 3);
    v28 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 352LL))(v6, &v28);
    if ( *((_DWORD *)this + 91) )
      *((_DWORD *)this + 125) |= 8u;
    v7 = (unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 26)) == 1;
    v8 = 0;
    v9 = *((_DWORD *)this + 125);
    v10 = v7;
    if ( (v9 & 0x41) != 0 )
    {
      v11 = *((_DWORD *)this + 116);
      if ( (v11 & 0x40) == 0 )
      {
        *((_DWORD *)this + 125) = v9 | 2;
        if ( !v7 )
          v10 = (v11 & 4) != 0;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 48), &v21) >= 0 )
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 26), v21, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v9 = *((_DWORD *)this + 125);
      }
      if ( (v9 & 1) != 0 )
      {
        v12 = 1;
        LOBYTE(v27) = 0;
        if ( *((_QWORD *)this + 49) )
        {
          v13 = 0;
          do
          {
            if ( v13 >= *((_DWORD *)this + 95) )
              break;
            v14 = *((_QWORD *)this + 49);
            if ( *(_DWORD *)(v14 + 24LL * v13) == 1 )
              v12 = CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___(
                      &v27,
                      v14 + 8 + 24LL * v13,
                      v14 + 16 + 24LL * v13);
            ++v13;
          }
          while ( v12 );
        }
        v8 = 1;
      }
      *((_DWORD *)this + 125) &= 0xFFFFFFBE;
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v15 = (CImmersiveOpenWithUI *)((char *)this - 48);
      v25 = -1LL;
      v26 = -1LL;
      if ( (int)CImmersiveOpenWithUI::_GetHeadText((CImmersiveOpenWithUI *)((char *)this - 48), &v24) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 4), L"HeadText", v24, v16);
        DUI_SetDescendentElementFontSizeForScaleFactor(
          *((struct DirectUI::Element **)this + 4),
          L"HeadText",
          *((double *)this + 61));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    }
    else
    {
      v15 = (CImmersiveOpenWithUI *)((char *)this - 48);
    }
    CImmersiveOpenWithUI::_SetLayout(v15, v10);
    v17 = *((_QWORD *)this + 24);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 168LL))(v17);
LABEL_45:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 360LL))(*((_QWORD *)this + 3), v28);
      goto LABEL_52;
    }
    if ( v8 )
    {
      if ( *((_DWORD *)this + 86) )
      {
        v18 = (struct AppItemList *)*((_QWORD *)this + 18);
LABEL_44:
        CImmersiveOpenWithUI::SetFocusToFirstItem(0LL, v18);
        goto LABEL_45;
      }
      if ( *((_DWORD *)this + 90) )
      {
        v18 = (struct AppItemList *)*((_QWORD *)this + 22);
        goto LABEL_44;
      }
    }
    if ( (*((_BYTE *)this + 500) & 8) == 0 || !*((_DWORD *)this + 91) )
      goto LABEL_45;
    v18 = (struct AppItemList *)*((_QWORD *)this + 23);
    goto LABEL_44;
  }
  v27 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v27)
    && !*((_DWORD *)this + 94)
    && *(_QWORD *)a3 == *((_QWORD *)this + 27) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 296LL))(*((_QWORD *)this + 3));
    goto LABEL_52;
  }
}
