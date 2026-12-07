/*
 * XREFs of ?copy_to_abi@winrt@@YAXAEBUIUnknown@Foundation@Windows@1@AEAPEAX@Z
 * Callers:
 *     ?GetTaskGroupsDataModel@AppViewDataSourceAdapter@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetTaskGroupsDataSourceAdapter@AppViewDataSourceAdapter@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?TagWindowForSnapAnimation@CSnapAssistControllerBase@@UEAAJ_KURect@Foundation@Windows@@PEAPEAUISnapAnimationTag@WindowSnapping@Shell@Internal@4@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall winrt::copy_to_abi(IUnknownVtbl **this, const struct IUnknown *a2, void **a3)
{
  IUnknownVtbl *v3; // rcx

  v3 = *this;
  a2->lpVtbl = v3;
  if ( v3 )
  {
    (*((void (__fastcall **)(IUnknownVtbl *, const struct IUnknown *, void **))v3->QueryInterface + 1))(v3, a2, a3);
  }
}
