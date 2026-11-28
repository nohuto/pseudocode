/*
 * XREFs of ?_ObtainPIDLName@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180673BB0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 */

void __fastcall CSFToolbar::_ObtainPIDLName(CSFToolbar *this, const ITEMIDLIST *a2, unsigned __int16 *a3, UINT a4)
{
  DisplayNameOfW(*((_QWORD *)this + 27), a2, 0LL, a3, a4);
}
