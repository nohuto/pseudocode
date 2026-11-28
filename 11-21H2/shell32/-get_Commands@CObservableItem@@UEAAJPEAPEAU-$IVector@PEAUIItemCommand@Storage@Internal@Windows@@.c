/*
 * XREFs of ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18045B2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetCommandsForItem @ 0x180523968 (GetCommandsForItem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItem::get_Commands(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void *, GUID *, struct IShellItem **); // rbx
  int CommandsForItem; // ebx
  struct IShellItem *v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem **))(*(_QWORD *)v3 + 72LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  CommandsForItem = v4(v3, &unk_1806BE418, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7);
  if ( CommandsForItem >= 0 )
    CommandsForItem = GetCommandsForItem(*(IUnknown **)(a1 + 64), v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)CommandsForItem;
}
