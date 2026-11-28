/*
 * XREFs of ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x18005E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800AF2B8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::GetStatus(CDefView *this, enum DEFVIEWSTATUS *a2)
{
  *(_DWORD *)a2 = (*((_DWORD *)this + 152) & 0x800000) == 0;
  if ( (unsigned int)CDefView::_IsItemCountPending((CDefView *)((char *)this - 256)) )
    *(_DWORD *)a2 |= 2u;
  if ( *((_DWORD *)this + 61) )
    *(_DWORD *)a2 |= 4u;
  if ( *((_DWORD *)this + 62) )
    *(_DWORD *)a2 |= 8u;
  return 0LL;
}
