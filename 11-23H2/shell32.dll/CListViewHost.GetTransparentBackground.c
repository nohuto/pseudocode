/*
 * XREFs of ?GetTransparentBackground@CListViewHost@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::GetTransparentBackground(CListViewHost *this, unsigned int *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 103) + 640LL))(*((_QWORD *)this + 103), &v4);
  *a2 = (v4 >> 22) & 1;
  return 0LL;
}
