/*
 * XREFs of ?OnDestroyButton@CListViewHost@@UEAAJH_J@Z @ 0x180561A10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::OnDestroyButton(CListViewHost *this, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  return 0LL;
}
