/*
 * XREFs of ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x180521F04
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x1801CCB08 (-_AddRestingControl@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x1801CF5D6 (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x180522618 (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDisplayElement::InitializeTargetInfo(
        __int64 a1,
        IUnknown *a2,
        struct IPropertyDescription *a3,
        __int64 a4,
        char a5)
{
  const unsigned __int16 *v8; // rdx
  int (__fastcall *v9)(__int64, __int64, GUID *); // rax
  GUID rguid1; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 216) = a5 & 1;
  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  DirectUI::Element::SetAccessible((DirectUI::Element *)a1, 1);
  DirectUI::Element::SetAccRole((DirectUI::Element *)a1, 42);
  DirectUI::Element::SetAccState((DirectUI::Element *)a1, *(_DWORD *)(a1 + 216) != 0 ? 64 : 0x100000);
  v8 = L"PreviewMetadataControlReadOnly";
  if ( !*(_DWORD *)(a1 + 216) )
    v8 = L"PreviewMetadataControlEditable";
  DirectUI::Element::SetID((DirectUI::Element *)a1, v8);
  DirectUI::Element::SetActive((DirectUI::Element *)a1, *(_DWORD *)(a1 + 216) != 0 ? 1 : 3);
  if ( (a5 & 2) == 0 )
  {
    v9 = *(int (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)a4 + 24LL);
    if ( *(_DWORD *)(a1 + 216) )
    {
      if ( v9(a4, 0LL, &rguid1) >= 0
        && !IsEqualGUID(&rguid1, &GUID_NULL)
        && (int)CDisplayElement::_AddDrawControl((CDisplayElement *)a1, a3, &rguid1) < 0 )
      {
LABEL_8:
        *(_DWORD *)(a1 + 216) = 1;
      }
    }
    else if ( v9(a4, 1LL, &rguid1) >= 0 && !IsEqualGUID(&rguid1, &GUID_NULL) )
    {
      if ( (int)CDisplayElement::_AddDrawControl((CDisplayElement *)a1, a3, &rguid1) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 224) + 72LL))(
          *(_QWORD *)(a1 + 224),
          8LL,
          8LL);
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      }
      goto LABEL_8;
    }
  }
  return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
}
