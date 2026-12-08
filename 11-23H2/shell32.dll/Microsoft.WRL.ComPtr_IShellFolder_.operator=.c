/*
 * XREFs of ??4?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AEAPEAUIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIShellFolder@@@Z
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z
 *     ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IShellFolder>::operator=(__int64 *a1, struct IShellFolder *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (struct IShellFolder *)*a1 != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
    }
    v5 = *a1;
    *a1 = (__int64)a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  }
  return a1;
}
