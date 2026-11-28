/*
 * XREFs of ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x180511EC0
 * Callers:
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x180511D1C (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180254B84 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18050F4EC (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x18050F94C (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1805148A8 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitleRow(
        CMetadataExtractorWorkItem *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        struct DirectUI::DUIXmlParser *a7)
{
  HRESULT v11; // ebx
  int v12; // eax
  struct DirectUI::Element *v13; // r9
  unsigned __int16 v14; // ax
  IUnknown **Descendent; // rbx
  __int64 v16; // r9
  struct DirectUI::Element *v18; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v11 = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v11 >= 0 )
  {
    if ( a2->pid == 12 && IsEqualGUID(&a2->fmtid, &PKEY_FileCount.fmtid) )
    {
      v12 = s_FillPreviewPaneCount(
              *((struct DirectUI::Element **)this + 18),
              *((_DWORD *)this + 44),
              *((_DWORD *)this + 45),
              a7);
    }
    else
    {
      v13 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      v18 = 0LL;
      v11 = DirectUI::DUIXmlParser::CreateElement(a7, a4, 0LL, v13, 0LL, &v18);
      if ( v11 < 0 )
      {
LABEL_14:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v11;
      }
      DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v18);
      v14 = StrToID(a5);
      Descendent = (IUnknown **)DirectUI::Element::FindDescendent(v18, v14);
      if ( !Descendent )
      {
        v11 = -2147467259;
        goto LABEL_14;
      }
      if ( !a6 )
        *((_DWORD *)this + 30) = 1;
      if ( (int)CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v19) >= 0 )
      {
        CMetadataElement::SetCurrentValue(Descendent, v19);
        ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
      }
      v12 = CMetadataElement::InitializeForDisplay(
              (__int64)Descendent,
              (IUnknown *)ppv,
              a6 == 0,
              v16,
              *((_DWORD *)this + 45) > 1u);
    }
    v11 = v12;
    goto LABEL_14;
  }
  return (unsigned int)v11;
}
