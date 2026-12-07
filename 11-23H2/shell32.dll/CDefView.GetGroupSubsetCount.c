/*
 * XREFs of ?GetGroupSubsetCount@CDefView@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::GetGroupSubsetCount(CDefView *this, unsigned int *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 168);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 104LL))(v2, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
