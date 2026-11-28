/*
 * XREFs of ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x18001A504
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x18001A394 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800412F8 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayElement::_AddDisplayText(CDisplayElement *this, struct IPropertyDescription *a2)
{
  __int64 v3; // rcx
  int PropVariant; // esi
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // rcx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v9; // rdi
  LPVOID v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 28);
  v11 = 0LL;
  if ( v3 )
  {
    PropVariant = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v3 + 152LL))(v3, &v11);
  }
  else
  {
    PropVariant = IUnknown_GetPropVariant(*((struct IUnknown **)this + 26), &pvar);
    if ( PropVariant >= 0 )
    {
      PropVariant = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a2->lpVtbl->FormatForDisplay)(
                      a2,
                      &pvar,
                      *((_DWORD *)this + 54) != 0 ? 4096 : 2048,
                      &v11);
      PropVariantClear(&pvar);
    }
  }
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, &pv) >= 0 )
  {
    DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  v6 = &pszStart;
  if ( v11 )
    v6 = (const unsigned __int16 *)v11;
  DirectUI::Element::SetAccValue(this, v6);
  v7 = (const unsigned __int16 *)v11;
  if ( !v11 || !*(_WORD *)v11 )
    v7 = L" ";
  String = DirectUI::Value::CreateString(v7, 0LL);
  v9 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      String);
    DirectUI::Value::Release(v9);
  }
  CoTaskMemFree(v11);
  return (unsigned int)PropVariant;
}
