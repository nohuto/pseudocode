/*
 * XREFs of ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804825A8
 * Callers:
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x180482404 (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18001A0C4 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18004703C (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1800472C8 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x18048509C (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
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
  __int64 v12; // rax
  int v13; // eax
  struct DirectUI::Element *v14; // r9
  unsigned __int16 v15; // ax
  IUnknown **Descendent; // rbx
  __int64 v17; // r9
  struct DirectUI::Element *v19; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v20; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v11 = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v11 >= 0 )
  {
    if ( a2->pid != 12 )
      goto LABEL_7;
    v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileCount.fmtid.Data1 )
      v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileCount.fmtid.Data4;
    if ( v12 )
    {
LABEL_7:
      v14 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      v19 = 0LL;
      v11 = DirectUI::DUIXmlParser::CreateElement(a7, a4, 0LL, v14, 0LL, &v19);
      if ( v11 < 0 )
      {
LABEL_16:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v11;
      }
      DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v19);
      v15 = StrToID(a5);
      Descendent = (IUnknown **)DirectUI::Element::FindDescendent(v19, v15);
      if ( !Descendent )
      {
        v11 = -2147467259;
        goto LABEL_16;
      }
      if ( !a6 )
        *((_DWORD *)this + 30) = 1;
      if ( (int)CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v20) >= 0 )
      {
        CMetadataElement::SetCurrentValue(Descendent, v20);
        ((void (__fastcall *)(struct IUnknown *))v20->lpVtbl->Release)(v20);
      }
      v13 = CMetadataElement::InitializeForDisplay(
              (__int64)Descendent,
              (IUnknown *)ppv,
              a6 == 0,
              v17,
              *((_DWORD *)this + 45) > 1u);
    }
    else
    {
      v13 = s_FillPreviewPaneCount(
              *((struct DirectUI::Element **)this + 18),
              *((_DWORD *)this + 44),
              *((_DWORD *)this + 45),
              a7);
    }
    v11 = v13;
    goto LABEL_16;
  }
  return (unsigned int)v11;
}
