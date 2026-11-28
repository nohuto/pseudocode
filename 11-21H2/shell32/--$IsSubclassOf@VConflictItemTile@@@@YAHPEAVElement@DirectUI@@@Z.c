/*
 * XREFs of ??$IsSubclassOf@VConflictItemTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18036C310
 * Callers:
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x18036C860 (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<ConflictItemTile>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           ConflictItemTile::s_pClassInfo);
}
