/*
 * XREFs of ?IsAgile@@YA_NPEAUIUnknown@@@Z
 * Callers:
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall IsAgile(struct IUnknown *a1)
{
  char v2; // di
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0LL;
  if ( !a1
    || (QueryInterface = a1->lpVtbl->QueryInterface,
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5),
        ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
          a1,
          &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
          &v5) >= 0) )
  {
    v2 = 1;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return v2;
}
