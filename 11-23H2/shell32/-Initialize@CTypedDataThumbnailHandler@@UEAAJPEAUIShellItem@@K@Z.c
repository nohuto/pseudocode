/*
 * XREFs of ?Initialize@CTypedDataThumbnailHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x180501F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypedDataThumbnailHandler::Initialize(CTypedDataThumbnailHandler *this, struct IShellItem *a2)
{
  __int64 *v2; // rdi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx

  v2 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
    return 2147549183LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v2);
  return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           v2);
}
