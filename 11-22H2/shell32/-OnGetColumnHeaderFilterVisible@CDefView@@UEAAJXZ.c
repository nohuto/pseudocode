/*
 * XREFs of ?OnGetColumnHeaderFilterVisible@CDefView@@UEAAJXZ @ 0x180373020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::OnGetColumnHeaderFilterVisible(CDefView *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 94);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  else
    return 1LL;
}
