/*
 * XREFs of ??$IsSubclassOf@VQuickLinkTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180389744
 * Callers:
 *     ?GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18038ABB0 (-GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<QuickLinkTile>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           QuickLinkTile::s_pClassInfo);
}
