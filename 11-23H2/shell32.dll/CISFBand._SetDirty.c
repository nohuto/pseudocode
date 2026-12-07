/*
 * XREFs of ?_SetDirty@CISFBand@@MEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CISFBand::_SetDirty(CISFBand *this, int a2)
{
  *((_DWORD *)this + 92) ^= (*((_DWORD *)this + 92) ^ (4 * a2)) & 4;
  if ( a2 )
  {
    IUnknown_Exec(*((_QWORD *)this - 12), (__int64)&unk_1807968B8, 19LL, 1LL, 0LL, 0LL);
  }
}
