/*
 * XREFs of ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ
 * Callers:
 *     ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CReadingPaneModuleHost::NavigateAway(IUnknown **this)
{
  HRESULT v2; // eax
  BOOL v3; // edx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( this[42]
    && IUnknown_QueryService(
         this[45],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &value);
    v3 = value;
    if ( v2 < 0 )
    {
      v3 = 0;
    }
    if ( v3 )
    {
      CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)this, (struct IPropertyBag *)ppvOut);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
