/*
 * XREFs of ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z @ 0x180255418
 * Callers:
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x18025E45C (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     ReplaceSearchIDListScope @ 0x180262158 (ReplaceSearchIDListScope.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x180298290 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180299E38 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x18029A810 (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BCEE0 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1804A1DB0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x1804A223C (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18059CE64 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IScope>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
