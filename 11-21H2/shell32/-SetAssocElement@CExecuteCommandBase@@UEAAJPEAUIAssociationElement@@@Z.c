/*
 * XREFs of ?SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1801F19F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x1800E2F58 (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CExecuteCommandBase::SetAssocElement(CExecuteCommandBase *this, IUnknown *a2)
{
  SafeRelease<IQuerySource>((__int64 *)this + 9);
  IUnknown_Set((IUnknown **)this + 8, a2);
  return 0LL;
}
