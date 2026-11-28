/*
 * XREFs of ?OnCreatingError@CRegistryVerbsContextMenu@@UEAAJJPEAUICreateProcessInputs@@@Z @ 0x18036A460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::OnCreatingError(
        CRegistryVerbsContextMenu *this,
        int a2,
        struct ICreateProcessInputs *a3)
{
  HRESULT (__stdcall *QueryInterface)(ICreateProcessInputs *, const IID *const, void **); // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 < 0 )
  {
    v7 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
    if ( ((int (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))QueryInterface)(
           a3,
           &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
           &v7) >= 0
      && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v8) >= 0
      && (v8[0] & 0x10) != 0 )
    {
      *((_BYTE *)this + 168) = 1;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  }
  return 0LL;
}
