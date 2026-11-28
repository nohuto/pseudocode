/*
 * XREFs of ?Notify@CReadingPaneModule@@UEAAJPEBG@Z @ 0x1800136D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModule::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  HRESULT v4; // eax
  BOOL v5; // edx
  bool v6; // zf
  int v7; // edx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( !StrCmpICW(a2, L"PreviewHandlerRendering")
    && IUnknown_QueryService(
         *(this - 2),
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v4 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", &value);
    v5 = value;
    if ( v4 < 0 )
      v5 = 0;
    v6 = !v5;
    v7 = 4;
    if ( v6 )
      v7 = -3;
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)(this - 29), v7);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
