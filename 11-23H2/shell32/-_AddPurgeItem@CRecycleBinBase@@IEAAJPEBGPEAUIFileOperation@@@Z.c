/*
 * XREFs of ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x1801D6B88
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1805B2AA0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1805B31B0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1805B32D0 (-PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1805B3CA0 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_AddPurgeItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct IFileOperation *a3)
{
  int ShellItem; // ebx
  struct IShellItem *v7; // [rsp+20h] [rbp-28h] BYREF

  ShellItem = CRecycleBinBase::_GetShellItem(this, a2, &v7);
  if ( ShellItem >= 0 )
  {
    ShellItem = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, unsigned __int64))a3->lpVtbl->DeleteItem)(
                  a3,
                  v7,
                  ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)ShellItem;
}
