/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z
 *     ??$OptionButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // r8
  HINSTANCE v9; // r9
  char v10; // r15
  int v11; // eax
  unsigned __int8 v12; // r14
  int v13; // ecx
  CImmersiveOpenWithUI *v14; // r12
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // r8d
  unsigned int v19; // r15d
  int v20; // eax
  HINSTANCE v21; // r9
  __int64 v22; // rcx
  struct AppItemList *v23; // rdx
  __int16 ID; // bx
  __int64 v25; // r8
  __int64 v26; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v27; // [rsp+28h] [rbp-38h] BYREF
  __int64 v28; // [rsp+30h] [rbp-30h]
  __int64 v29; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v30; // [rsp+40h] [rbp-20h] BYREF
  __int64 v31; // [rsp+48h] [rbp-18h]
  __int64 v32; // [rsp+50h] [rbp-10h]
  struct CImmersiveOpenWithUI::ElementData *v33; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v34; // [rsp+B8h] [rbp+58h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct DirectUI::Event *, __int64 *))(**((_QWORD **)this + 28) + 40LL))(
           *((_QWORD *)this + 28),
           a3,
           &v26) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (__int64)this + 384,
                  (unsigned __int8 *)a3,
                  &v33) < 0 )
      {
LABEL_53:
        *((_BYTE *)a3 + 16) = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        *(struct DirectUI::Element **)a3);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 48), (IUnknown **)v33);
      goto LABEL_53;
    }
    v33 = (struct CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( operator==((__int64 (__fastcall **)(char *))&v33, (_QWORD *)a3 + 1) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        *((struct DirectUI::Element **)a3 + 5));
      goto LABEL_53;
    }
    v33 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v33) )
    {
      return;
    }
    v5 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == *((_QWORD *)this + 27) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (__int64)this + 384,
                  (unsigned __int8 *)this + 192,
                  &v33) < 0 )
      {
        return;
      }
      goto LABEL_5;
    }
    if ( v5 != *((_QWORD *)this + 25) )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID != (unsigned __int16)StrToID((__int64)L"FindInPCButton") )
      {
        return;
      }
      OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        (const unsigned __int16 **)this + 37,
        (const struct _GUID *)(*((_QWORD *)this + 205) + 8LL));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 288LL))(*((_QWORD *)this + 3));
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::_OnClose((__int64)this - 48, 0, v25, 0LL);
      goto LABEL_53;
    }
    OpenWithTelemetry::OptionButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      (const unsigned __int16 **)this + 37,
      (const struct _GUID *)(*((_QWORD *)this + 205) + 8LL));
    v6 = *((_QWORD *)this + 3);
    v34 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 360LL))(v6, &v34);
    if ( *((_DWORD *)this + 92) )
    {
      *((_DWORD *)this + 127) |= 8u;
    }
    v7 = (unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 26)) == 1;
    v10 = 0;
    v11 = *((_DWORD *)this + 127);
    v12 = v7;
    if ( (v11 & 0x41) != 0 )
    {
      v13 = *((_DWORD *)this + 118);
      if ( (v13 & 0x2040) != 0 )
      {
        v14 = (CImmersiveOpenWithUI *)((char *)this - 48);
      }
      else
      {
        *((_DWORD *)this + 127) = v11 | 2;
        if ( !v7 )
        {
          v12 = (v13 & 4) != 0;
        }
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v14 = (CImmersiveOpenWithUI *)((char *)this - 48);
        v28 = -1LL;
        v29 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText(
                    (CImmersiveOpenWithUI *)((char *)this - 48),
                    (WCHAR *)&v27,
                    v15,
                    v16,
                    v26,
                    (__int64)v27) >= 0 )
        {
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 26), v27, 0LL);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      }
      if ( (*((_BYTE *)this + 508) & 1) != 0 )
      {
        v17 = *((_QWORD *)this + 50);
        v18 = 1;
        LOBYTE(v33) = 0;
        if ( v17 )
        {
          v19 = 0;
          do
          {
            if ( v19 >= *((_DWORD *)this + 97) )
            {
              break;
            }
            if ( *(_DWORD *)(v17 + 24LL * v19) == 1 )
            {
              v20 = CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___(
                      (__int64)&v33,
                      (__int64 *)(v17 + 8 + 24LL * v19),
                      v17 + 8 * (3LL * v19 + 2));
              v17 = *((_QWORD *)this + 50);
              v18 = v20;
            }
            ++v19;
          }
          while ( v18 );
        }
        v10 = 1;
      }
      *((_DWORD *)this + 127) &= 0xFFFFFFBE;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      if ( (int)CImmersiveOpenWithUI::_GetHeadText(v14, (WCHAR *)&v30) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 4), L"HeadText", v30, v21);
        DUI_SetDescendentElementFontSizeForScaleFactor(
          *((struct DirectUI::Element **)this + 4),
          L"HeadText",
          *((double *)this + 62));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    }
    else
    {
      v14 = (CImmersiveOpenWithUI *)((char *)this - 48);
    }
    CImmersiveOpenWithUI::_SetLayout(v14, v12, v8, v9);
    v22 = *((_QWORD *)this + 24);
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 168LL))(v22);
LABEL_46:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 368LL))(*((_QWORD *)this + 3), v34);
      goto LABEL_53;
    }
    if ( v10 )
    {
      if ( *((_DWORD *)this + 86) )
      {
        v23 = (struct AppItemList *)*((_QWORD *)this + 18);
LABEL_45:
        CImmersiveOpenWithUI::SetFocusToFirstItem(0LL, v23);
        goto LABEL_46;
      }
      if ( *((_DWORD *)this + 90) )
      {
        v23 = (struct AppItemList *)*((_QWORD *)this + 22);
        goto LABEL_45;
      }
    }
    if ( (*((_BYTE *)this + 508) & 8) == 0 || !*((_DWORD *)this + 92) )
    {
      goto LABEL_46;
    }
    v23 = (struct AppItemList *)*((_QWORD *)this + 23);
    goto LABEL_45;
  }
  v33 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v33)
    && !*((_DWORD *)this + 96)
    && *(_QWORD *)a3 == *((_QWORD *)this + 27) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 296LL))(*((_QWORD *)this + 3));
    goto LABEL_53;
  }
}
