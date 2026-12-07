/*
 * XREFs of ?GetItemCount@CResultsFolder@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CResultsFolder::GetItemCount(CResultsFolder *this, unsigned int *a2)
{
  __int64 v2; // rcx

  *a2 = 0;
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 88LL))(v2);
  }
  else
  {
    return 2147500037LL;
  }
}
