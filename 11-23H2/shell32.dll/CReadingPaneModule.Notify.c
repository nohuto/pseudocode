/*
 * XREFs of ?Notify@CReadingPaneModule@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CReadingPaneModule::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  HRESULT v4; // eax
  BOOL v5; // edx
  bool v6; // zf
  __int64 v7; // rdx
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
    {
      v5 = 0;
    }
    v6 = !v5;
    v7 = 4LL;
    if ( v6 )
    {
      v7 = 4294967293LL;
    }
    DirectUI::Element::SetLayoutPos((__int64)(this - 29), v7);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
