/*
 * XREFs of ?InvokeAssocHandler@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z
 * Callees:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CImmersiveOpenWithUI::InvokeAssocHandler(IUnknown *a1, IUnknown **a2)
{
  IUnknownVtbl *lpVtbl; // rdi
  int (__fastcall *v5)(IUnknownVtbl *, _QWORD, const GUID *, GUID *, __int64 *); // rbx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-30h] BYREF

  lpVtbl = a1[42].lpVtbl;
  v8 = 0LL;
  v5 = (int (__fastcall *)(IUnknownVtbl *, _QWORD, const GUID *, GUID *, __int64 *))*((_QWORD *)lpVtbl->QueryInterface
                                                                                    + 3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  if ( v5(lpVtbl, 0LL, &BHID_DataObject, &GUID_0000010e_0000_0000_c000_000000000046, &v8) >= 0 )
  {
    if ( *a2 )
    {
      IUnknown_SetSite(*a2, a1 + 4);
      CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(
        (__int64)a1,
        (int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2);
      ((void (__fastcall *)(IUnknown *, __int64))(*a2)->lpVtbl[2].Release)(*a2, v8);
      IUnknown_SetSite(*a2, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveOpenWithUI_InvokeApp,
          v6,
          1u,
          &v9);
      }
    }
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
}
