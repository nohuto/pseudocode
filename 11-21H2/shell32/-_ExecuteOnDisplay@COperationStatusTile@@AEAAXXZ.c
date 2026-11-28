/*
 * XREFs of ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x18037A100
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x180371E60 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x180372E70 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180246744 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x18059364C (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_ExecuteOnDisplay(DirectUI::Element **this)
{
  int ChildElementCount; // edi
  struct DirectUI::Element *Parent; // rax
  __int64 v4; // rcx

  ChildElementCount = 0;
  if ( (int)DirectUI::Element::SetVisible(this[19], 1) >= 0 && DirectUI::Element::GetLayoutPos(this[19]) != 1 )
    DirectUI::Element::SetLayoutPos(this[19], 1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    Parent = DirectUI::Element::GetParent(this[19]);
    if ( Parent )
      ChildElementCount = DUI_GetChildElementCount(Parent);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_TileAdded_Info,
        *((unsigned int *)this + 24),
        ChildElementCount);
  }
  (**(void (__fastcall ***)(DirectUI::Element *, char *))this[45])(this[45], (char *)this + 24);
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[45] + 40LL))(this[45]);
}
