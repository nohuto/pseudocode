/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180484DB4
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180480CE0 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1804838D8 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 * Callees:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18001A0C4 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18004703C (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1800472C8 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ShellConstructMessageStringW @ 0x1800488F0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall s_AddRow(
        struct DirectUI::Element *a1,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        unsigned __int8 a4,
        struct DirectUI::DUIXmlParser *a5,
        char a6)
{
  int v8; // r12d
  int PropertyValue; // ebx
  unsigned __int16 *v11; // rsi
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rdi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v15; // r14
  unsigned __int16 v16; // ax
  IUnknown **v17; // rax
  __int64 v18; // rdi
  __int64 v19; // r9
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v24; // [rsp+48h] [rbp-18h] BYREF

  v8 = a4;
  PropertyValue = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( PropertyValue >= 0 )
  {
    PropertyValue = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v24);
      if ( PropertyValue >= 0 )
      {
        v21 = 0LL;
        PropertyValue = DirectUI::DUIXmlParser::CreateElement(a5, L"PreviewMetadataRow", 0LL, a1, 0LL, &v21);
        if ( PropertyValue >= 0 )
        {
          DirectUI::Element::Add(a1, v21);
          v11 = (unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 16925LL, pv);
          if ( v11 )
          {
            v12 = StrToID(L"PreviewMetadataLabel");
            Descendent = DirectUI::Element::FindDescendent(v21, v12);
            if ( Descendent )
            {
              String = DirectUI::Value::CreateString(v11, 0LL);
              v15 = String;
              if ( String )
              {
                DirectUI::Element::SetValue(
                  Descendent,
                  (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                  1,
                  String);
                DirectUI::Value::Release(v15);
              }
              DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccessible(Descendent, 1);
              DirectUI::Element::SetAccName(Descendent, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccRole(Descendent, 41);
              DirectUI::Element::SetAccState(Descendent, 64);
            }
            v16 = StrToID(L"PreviewMetadataControl");
            v17 = (IUnknown **)DirectUI::Element::FindDescendent(v21, v16);
            v18 = (__int64)v17;
            if ( v17 )
            {
              CMetadataElement::SetCurrentValue(v17, v24);
              LOBYTE(v19) = a6;
              PropertyValue = CMetadataElement::InitializeForDisplay(v18, (IUnknown *)ppv, v8 ^ 1u, v19, a6);
              if ( PropertyValue < 0 )
              {
                DirectUI::Element::Remove(a1, v21);
                DirectUI::Element::Destroy(v21, 1);
              }
            }
            LocalFree(v11);
          }
          else
          {
            PropertyValue = -2147024882;
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v24->lpVtbl->Release)(v24);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)PropertyValue;
}
