/*
 * XREFs of ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ
 *     ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z
 */

void __fastcall CMenuStaticToolbar::GetSize(CMenuStaticToolbar *this, struct tagSIZE *a2)
{
  CMenuStaticToolbar::_CheckSeparators(this);
  CMenuToolbarBase::GetSize(this, a2);
}
