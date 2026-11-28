/*
 * XREFs of ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z @ 0x18027A9AC
 * Callers:
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x18027FE60 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x1802A0ACC (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     ReplaceSearchIDListScope @ 0x1802A4B8C (ReplaceSearchIDListScope.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7130 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E96CC (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x1802EA210 (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180314C20 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x180534C20 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x1805350B0 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18064F3A4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
