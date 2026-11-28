/*
 * XREFs of ??$SafeRelease@UIOleObject@@@@YAXPEAPEAUIOleObject@@@Z @ 0x18032A5B4
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x18032C090 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180332668 (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IOleObject>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
