/*
 * XREFs of ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804863C0
 * Callers:
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x180486190 (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18001A0C4 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18004703C (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x180047240 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1800472C8 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x18048509C (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitleRow(
        CPreviewTitleAreaWorkItem *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct DirectUI::DUIXmlParser *a6)
{
  HRESULT v10; // ebx
  __int64 v11; // rax
  HRESULT v12; // eax
  struct DirectUI::Element *v13; // r9
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  IUnknown **v16; // rbx
  __int64 v17; // r9
  struct DirectUI::Element *v19; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v20; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v10 = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v10 >= 0 )
  {
    if ( a2->pid != 12 )
      goto LABEL_7;
    v11 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileCount.fmtid.Data1 )
      v11 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileCount.fmtid.Data4;
    if ( v11 )
    {
LABEL_7:
      v13 = (struct DirectUI::Element *)*((_QWORD *)this + 17);
      v19 = 0LL;
      v10 = DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v13, 0LL, &v19);
      if ( v10 < 0 )
      {
LABEL_14:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v10;
      }
      DirectUI::Element::Add(*((DirectUI::Element **)this + 17), v19);
      v14 = StrToID(a5);
      Descendent = DirectUI::Element::FindDescendent(v19, v14);
      v16 = (IUnknown **)element_cast<CMetadataElement>((__int64)Descendent);
      if ( !v16 )
      {
        v10 = -2147467259;
        goto LABEL_14;
      }
      if ( (int)CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v20) >= 0 )
      {
        CMetadataElement::SetCurrentValue(v16, v20);
        ((void (__fastcall *)(struct IUnknown *))v20->lpVtbl->Release)(v20);
      }
      v12 = CMetadataElement::InitializeForDisplay((__int64)v16, (IUnknown *)ppv, 0, v17, 0);
    }
    else
    {
      v12 = s_FillPreviewPaneCount(
              *((struct DirectUI::Element **)this + 17),
              *((_DWORD *)this + 42),
              *((_DWORD *)this + 43),
              a6);
    }
    v10 = v12;
    goto LABEL_14;
  }
  return (unsigned int)v10;
}
