/*
 * XREFs of ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180015EE4
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800158E0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180015CF0 (-v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?SetValue@CDrawPercentFull@@UEAAJPEAUIUnknown@@@Z @ 0x1801B60C0 (-SetValue@CDrawPercentFull@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x1801CF166 (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x180259060 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?SetValue@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@@Z @ 0x1803E4640 (-SetValue@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z @ 0x1803E46C0 (-SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x1803E7D60 (-v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1803E7F50 (-v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1803E8040 (-v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x180421350 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1804249D0 (-v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z @ 0x180425CB0 (-EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z.c)
 *     ?_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEAPEAUIPropertyValue@@PEAPEAG@Z @ 0x180426CBC (-_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEA.c)
 *     ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x1804C8970 (-SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x18050D7E0 (CreateSimplePropertyChangeFromUnknown.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180256414 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180257F74 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall IUnknown_GetPropVariant(struct IUnknown *a1, struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  int v6; // eax
  void *v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  struct ICondition *v9; // [rsp+28h] [rbp-48h] BYREF
  struct IFilterCondition *v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-30h] BYREF
  enum tagCONDITION_OPERATION v13; // [rsp+44h] [rbp-2Ch] BYREF
  struct _tagpropertykey v14; // [rsp+48h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = 1;
  if ( a1 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
           &v8) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct tagPROPVARIANT *))(*(_QWORD *)v8 + 40LL))(v8, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      return (unsigned int)v4;
    }
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v10) >= 0 )
    {
      v6 = _PropVariantFromFilterCondition(v10, a2);
      v7 = v10;
      v4 = v6;
LABEL_12:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)v4;
    }
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct ICondition **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v9) >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct ICondition *, int *))v9->lpVtbl->GetConditionType)(v9, &v12);
      if ( v4 >= 0 )
      {
        v4 = -2147467259;
        if ( v12 == 3 )
          v4 = SHGetComparisonInfo(v9, &v14, &v13, a2);
      }
      v7 = v9;
      goto LABEL_12;
    }
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
           &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 128LL))(
             v11,
             &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
             &v8);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct tagPROPVARIANT *))(*(_QWORD *)v8 + 40LL))(v8, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v4;
}
