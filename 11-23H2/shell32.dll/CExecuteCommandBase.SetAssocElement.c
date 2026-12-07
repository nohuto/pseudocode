/*
 * XREFs of ?SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z
 */

__int64 __fastcall CExecuteCommandBase::SetAssocElement(CExecuteCommandBase *this, IUnknown *a2)
{
  SafeRelease<IQuerySource>((__int64 *)this + 9);
  IUnknown_Set((IUnknown **)this + 8, a2);
  return 0LL;
}
