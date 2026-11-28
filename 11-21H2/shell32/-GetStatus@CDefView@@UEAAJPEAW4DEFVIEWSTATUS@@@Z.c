/*
 * XREFs of ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x1800B6920
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800B6984 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::GetStatus(CDefView *this, enum DEFVIEWSTATUS *a2)
{
  *(_DWORD *)a2 = (*((_DWORD *)this + 138) & 0x800000) == 0;
  if ( (unsigned int)CDefView::_IsItemCountPending((CDefView *)((char *)this - 256)) )
    *(_DWORD *)a2 |= 2u;
  if ( *((_DWORD *)this + 47) )
    *(_DWORD *)a2 |= 4u;
  if ( *((_DWORD *)this + 48) )
    *(_DWORD *)a2 |= 8u;
  return 0LL;
}
