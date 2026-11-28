/*
 * XREFs of ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x18001A394
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x18001A2F8 (-_AddRestingControl@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x18001A504 (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x18001C8AC (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayElement::InitializeTargetInfo(
        __int64 a1,
        IUnknown *a2,
        struct IPropertyDescription *a3,
        __int64 a4,
        char a5)
{
  const unsigned __int16 *v8; // rdx
  int (__fastcall *v9)(__int64, __int64, struct _GUID *); // rax
  __int64 v10; // rax
  __int64 v12; // rax
  struct _GUID v13; // [rsp+20h] [rbp-38h] BYREF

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
    v9 = *(int (__fastcall **)(__int64, __int64, struct _GUID *))(*(_QWORD *)a4 + 24LL);
    if ( *(_DWORD *)(a1 + 216) )
    {
      if ( v9(a4, 0LL, &v13) < 0 )
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      v10 = *(_QWORD *)&v13.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v13.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v10 = *(_QWORD *)v13.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v10 || (int)CDisplayElement::_AddDrawControl((CDisplayElement *)a1, a3, &v13) >= 0 )
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
LABEL_17:
      *(_DWORD *)(a1 + 216) = 1;
      return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
    }
    if ( v9(a4, 1LL, &v13) >= 0 )
    {
      v12 = *(_QWORD *)&v13.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v13.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *(_QWORD *)v13.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v12 )
      {
        if ( (int)CDisplayElement::_AddDrawControl((CDisplayElement *)a1, a3, &v13) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 224) + 72LL))(
            *(_QWORD *)(a1 + 224),
            8LL,
            8LL);
          return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
        }
        goto LABEL_17;
      }
    }
  }
  return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
}
