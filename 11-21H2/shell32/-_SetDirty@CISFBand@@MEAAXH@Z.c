/*
 * XREFs of ?_SetDirty@CISFBand@@MEAAXH@Z @ 0x1805B9CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CISFBand::_SetDirty(CISFBand *this, int a2)
{
  *((_DWORD *)this + 92) &= ~4u;
  *((_DWORD *)this + 92) |= 4 * (a2 & 1);
  if ( a2 )
    IUnknown_Exec(*((_QWORD *)this - 12), &unk_1806D1110, 19LL);
}
