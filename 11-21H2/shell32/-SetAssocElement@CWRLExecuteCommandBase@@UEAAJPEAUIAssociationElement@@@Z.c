/*
 * XREFs of ?SetAssocElement@CWRLExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x18003DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x1800E2F58 (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::SetAssocElement(IUnknown **this, IUnknown *a2)
{
  SafeRelease<IQuerySource>(this + 13);
  IUnknown_Set(this + 12, a2);
  return 0LL;
}
