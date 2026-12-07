/*
 * XREFs of ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDisplayElement::_AddDisplayText(CDisplayElement *this, struct IPropertyDescription *a2)
{
  __int64 v3; // rcx
  int PropVariant; // esi
  const WCHAR *v6; // rdx
  const WCHAR *v7; // rcx
  __int64 String; // rax
  __int64 v9; // rdi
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
    DirectUI::Element::SetAccName((__int64)this, (__int64)pv);
    CoTaskMemFree(pv);
  }
  v6 = &pszStart;
  if ( v11 )
  {
    v6 = (const WCHAR *)v11;
  }
  DirectUI::Element::SetAccValue((__int64)this, (__int64)v6);
  v7 = (const WCHAR *)v11;
  if ( !v11 || !*(_WORD *)v11 )
  {
    v7 = L" ";
  }
  String = DirectUI::Value::CreateString((__int64)v7, 0LL);
  v9 = String;
  if ( String )
  {
    DirectUI::Element::SetValue((__int64)this, (__int64)DirectUI::Element::ContentProp, 1LL, String);
    DirectUI::Value::Release(v9);
  }
  CoTaskMemFree(v11);
  return (unsigned int)PropVariant;
}
