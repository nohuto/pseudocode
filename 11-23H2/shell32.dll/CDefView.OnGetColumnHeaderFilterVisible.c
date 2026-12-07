/*
 * XREFs of ?OnGetColumnHeaderFilterVisible@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::OnGetColumnHeaderFilterVisible(CDefView *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 94);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  }
  else
  {
    return 1LL;
  }
}
