/*
 * XREFs of ?_ReleaseCopyConflictInterfaces@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180380048
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x18037B2A4 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x18036C860 (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_ReleaseCopyConflictInterfaces(
        COperationStatusTile *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = StrToID(L"IdTileDecideForEach");
  Descendent = DirectUI::Element::FindDescendent(a2, v3);
  v5 = element_cast<ConflictItemTile>((__int64)Descendent);
  v6 = v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 216);
    if ( v7 )
    {
      *(_QWORD *)(v5 + 216) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *(_QWORD *)(v6 + 224);
    if ( v8 )
    {
      *(_QWORD *)(v6 + 224) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
}
