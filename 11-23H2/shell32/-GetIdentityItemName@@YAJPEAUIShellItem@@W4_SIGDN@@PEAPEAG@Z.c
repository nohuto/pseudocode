/*
 * XREFs of ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18032D45C
 * Callers:
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x18032EB10 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18032EC64 (-IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z @ 0x1803AF760 (-_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A4E5C (-_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x1805DF938 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 *     ?IsUNCItem@@YAHPEAUIShellItem@@@Z @ 0x18062E994 (-IsUNCItem@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A1342 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetIdentityItemName(struct IShellItem *a1, unsigned int a2, unsigned __int16 **a3)
{
  int Related; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v7);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v7 + 40LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Related;
}
