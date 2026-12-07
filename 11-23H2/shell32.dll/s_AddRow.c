/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ShellConstructMessageStringW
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
  PWSTR v11; // rsi
  unsigned __int16 v12; // ax
  __int64 Descendent; // rdi
  __int64 String; // rax
  __int64 v15; // r14
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  IUnknown **v18; // rax
  __int64 v19; // rdi
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v26; // [rsp+48h] [rbp-18h] BYREF

  v8 = a4;
  PropertyValue = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( PropertyValue >= 0 )
  {
    PropertyValue = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v26);
      if ( PropertyValue >= 0 )
      {
        v23 = 0LL;
        PropertyValue = DirectUI::DUIXmlParser::CreateElement(
                          (__int64)a5,
                          (__int64)L"PreviewMetadataRow",
                          0LL,
                          (__int64)a1,
                          0LL,
                          (__int64)&v23);
        if ( PropertyValue >= 0 )
        {
          DirectUI::Element::Add((__int64)a1, v23);
          v11 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x421D, pv);
          if ( v11 )
          {
            v12 = StrToID((__int64)L"PreviewMetadataLabel");
            Descendent = DirectUI::Element::FindDescendent(v23, v12);
            if ( Descendent )
            {
              String = DirectUI::Value::CreateString((__int64)v11, 0LL);
              v15 = String;
              if ( String )
              {
                DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, String);
                DirectUI::Value::Release(v15);
              }
              DirectUI::Element::SetAccDesc(Descendent, (__int64)pv);
              LOBYTE(v16) = 1;
              DirectUI::Element::SetAccessible(Descendent, v16);
              DirectUI::Element::SetAccName(Descendent, (__int64)pv);
              DirectUI::Element::SetAccRole(Descendent, 41LL);
              DirectUI::Element::SetAccState(Descendent, 64LL);
            }
            v17 = StrToID((__int64)L"PreviewMetadataControl");
            v18 = (IUnknown **)DirectUI::Element::FindDescendent(v23, v17);
            v19 = (__int64)v18;
            if ( v18 )
            {
              CMetadataElement::SetCurrentValue(v18, v26);
              LOBYTE(v20) = a6;
              PropertyValue = CMetadataElement::InitializeForDisplay(v19, (IUnknown *)ppv, v8 ^ 1u, v20, a6);
              if ( PropertyValue < 0 )
              {
                DirectUI::Element::Remove((__int64)a1, v23);
                LOBYTE(v21) = 1;
                DirectUI::Element::Destroy(v23, v21);
              }
            }
            LocalFree(v11);
          }
          else
          {
            PropertyValue = -2147024882;
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v26->lpVtbl->Release)(v26);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)PropertyValue;
}
