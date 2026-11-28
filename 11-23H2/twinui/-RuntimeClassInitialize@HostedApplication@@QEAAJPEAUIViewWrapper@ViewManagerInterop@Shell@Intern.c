/*
 * XREFs of ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x1801815CC
 * Callers:
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x18017A204 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInt.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z @ 0x18017A324 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerIntero.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014C07C (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft_ea_18014C07C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplication::RuntimeClassInitialize(
        HostedApplication *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct IPrivilegedWindowOwnershipOperations *a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (__int64 *)this + 7,
    (__int64)a2);
  if ( *((struct IPrivilegedWindowOwnershipOperations **)this + 9) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IPrivilegedWindowOwnershipOperations *))(*(_QWORD *)a3 + 8LL))(a3);
    v6 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = a3;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v6);
  }
  return 0LL;
}
