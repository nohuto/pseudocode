/*
 * XREFs of ?SetMaxItemCount@CDefView@@UEAAJI@Z @ 0x1802317D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800E562C (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::SetMaxItemCount(CDefView *this, int a2, __int64 a3)
{
  bool v3; // zf

  if ( a2 != *((_DWORD *)this + 216) )
  {
    v3 = *((_DWORD *)this + 156) == 0;
    *((_DWORD *)this + 216) = a2;
    if ( v3 )
      CDefView::_RefreshView((__int64)this - 288, 0, a3);
  }
  return 0LL;
}
