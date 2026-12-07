/*
 * XREFs of ?vGlobal@BRUSHMEMOBJ@@QEAAXXZ
 * Callers:
 *     bInitBrush
 *     bInitBRUSHOBJ
 * Callees:
 *     HmgMarkUndeletable
 *     HmgSetOwner
 */

void __fastcall BRUSHMEMOBJ::vGlobal(struct HOBJ__ ***this)
{
  *((_DWORD *)*this + 10) |= 0x40200u;
  HmgSetOwner(**this, 0, 16);
  HmgMarkUndeletable(**this, 16);
}
