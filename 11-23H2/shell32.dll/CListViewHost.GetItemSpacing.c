/*
 * XREFs of ?GetItemSpacing@CListViewHost@@UEAAJPEAH0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::GetItemSpacing(CListViewHost *this, int *a2, int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, int *))(**((_QWORD **)this + 103) + 312LL))(
           *((_QWORD *)this + 103),
           0LL,
           a2,
           a3);
}
