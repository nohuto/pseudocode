/*
 * XREFs of ?_SetToolbarState@CMenuToolbarBase@@MEAAXXZ @ 0x18067D960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_SetToolbarState(CMenuToolbarBase *this)
{
  SHSetWindowBits(*((_QWORD *)this + 2), 4294967280LL, 4096LL, 4096LL);
}
