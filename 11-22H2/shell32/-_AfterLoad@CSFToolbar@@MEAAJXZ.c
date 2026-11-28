/*
 * XREFs of ?_AfterLoad@CSFToolbar@@MEAAJXZ @ 0x1806722A0
 * Callers:
 *     ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x180680DA0 (-_AfterLoad@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 */

HRESULT __fastcall CSFToolbar::_AfterLoad(CSFToolbar *this)
{
  const ITEMIDLIST *v1; // rdx
  HRESULT result; // eax
  int v3; // r8d

  v1 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  result = 0;
  if ( v1 )
  {
    v3 = *((_DWORD *)this + 92) | 0x20;
    *((_DWORD *)this + 92) = v3;
    if ( !*((_QWORD *)this + 27) )
    {
      *((_DWORD *)this + 92) = v3 | 0x20000;
      return SHBindToObject(0LL, v1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 27);
    }
  }
  return result;
}
