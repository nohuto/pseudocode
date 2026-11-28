/*
 * XREFs of ?GetGroupSubsetCount@CDefView@@UEAAJPEAI@Z @ 0x180227020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetGroupSubsetCount(CDefView *this, unsigned int *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 165);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 104LL))(v2, a2);
  else
    return 2147500037LL;
}
