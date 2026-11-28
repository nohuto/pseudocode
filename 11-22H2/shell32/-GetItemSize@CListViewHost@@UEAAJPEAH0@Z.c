/*
 * XREFs of ?GetItemSize@CListViewHost@@UEAAJPEAH0@Z @ 0x180560950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemSize(CListViewHost *this, int *a2, int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 103) + 312LL))(
           *((_QWORD *)this + 103),
           1LL,
           a2,
           a3);
}
