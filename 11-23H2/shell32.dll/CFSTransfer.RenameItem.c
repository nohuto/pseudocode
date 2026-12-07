/*
 * XREFs of ?RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFSTransfer::RenameItem(
        CFSTransfer *this,
        IUnknown *a2,
        char *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int v9; // ebx
  struct IShellItem *v10; // r8
  struct IShellItem *v12; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItem **))a2->lpVtbl[1].AddRef)(a2, &v12);
  if ( v9 >= 0 )
  {
    v10 = v12;
    *((_DWORD *)this + 42) = 1;
    v9 = CFSTransfer::MoveItem(this, a2, v10, a3, a4, a5);
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v9;
}
