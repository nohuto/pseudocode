/*
 * XREFs of ?InitializeEditInfo@CEditElement@@QEAAJPEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@U_GUID@@HPEAUHWND__@@@Z @ 0x180523460
 * Callers:
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18050FA18 (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEditElement::InitializeEditInfo(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        unsigned int a4,
        GUID *rguid1,
        int a6,
        __int64 a7)
{
  _QWORD *v7; // r15
  const unsigned __int16 *v11; // rdx
  GUID *v12; // rdi
  GUID v13; // xmm0
  GUID v15; // [rsp+20h] [rbp-58h] BYREF

  v7 = (_QWORD *)(a1 + 368);
  IUnknown_Set((IUnknown **)(a1 + 368), a2);
  v11 = L"PreviewMetadataReadOnlyControl";
  *(_DWORD *)(a1 + 400) = a4;
  v12 = (GUID *)(a1 + 384);
  *(_DWORD *)(a1 + 404) = a6;
  if ( !a6 )
    v11 = L"PreviewMetadataEditControl";
  *v12 = *rguid1;
  DirectUI::Element::SetID((DirectUI::Element *)a1, v11);
  DirectUI::Element::SetActive((DirectUI::Element *)a1, *(_DWORD *)(a1 + 404) != 0 ? 1 : 3);
  *(_QWORD *)(a1 + 304) = a7;
  if ( IsEqualGUID(rguid1, &GUID_NULL)
    && (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 24LL))(a3, a4, a1 + 384) < 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)a3 + 24LL))(a3, 0LL, &v15) >= 0
      && (IsEqualGUID(&v15, &CLSID_DocPropIconListControl) || IsEqualGUID(&v15, &CLSID_DocPropHyperlinkControl)) )
    {
      v13 = v15;
    }
    else
    {
      v13 = CLSID_DocPropStaticControl;
    }
    *v12 = v13;
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 24LL))(*v7, a1 + 340);
}
