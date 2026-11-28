/*
 * XREFs of ?InvokeAssocHandler@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18027E9FC
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027EC08 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180285CD4 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18028692C (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::InvokeAssocHandler(IUnknown *a1, IUnknown **a2)
{
  IUnknown_vtbl *v2; // rdi
  int (__fastcall *v5)(IUnknown_vtbl *, _QWORD, const GUID *, GUID *, __int64 *); // rbx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-30h] BYREF

  v2 = a1[42].__vftable;
  v8 = 0LL;
  v5 = (int (__fastcall *)(IUnknown_vtbl *, _QWORD, const GUID *, GUID *, __int64 *))*((_QWORD *)v2->QueryInterface + 3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  if ( v5(v2, 0LL, &BHID_DataObject, &GUID_0000010e_0000_0000_c000_000000000046, &v8) >= 0 )
  {
    if ( *a2 )
    {
      IUnknown_SetSite(*a2, a1 + 4);
      CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(a1, a2);
      ((void (__fastcall *)(IUnknown *, __int64))(*a2)->__vftable[2].Release)(*a2, v8);
      IUnknown_SetSite(*a2, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveOpenWithUI_InvokeApp,
          v6,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
}
