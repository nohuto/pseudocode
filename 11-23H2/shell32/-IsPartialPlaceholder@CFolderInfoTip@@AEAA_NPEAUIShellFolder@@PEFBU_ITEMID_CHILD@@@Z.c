/*
 * XREFs of ?IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804ACF8C
 * Callers:
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804ACA10 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1801A22F8 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CFolderInfoTip::IsPartialPlaceholder(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3)
{
  bool v5; // si
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  ppvItem = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&ppvItem) >= 0 )
    v5 = IShellItem_ArePlaceholderFlagsClear(
           ppvItem,
           PS_FULL_PRIMARY_STREAM_AVAILABLE|PS_MARKED_FOR_OFFLINE_AVAILABILITY);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  return v5;
}
