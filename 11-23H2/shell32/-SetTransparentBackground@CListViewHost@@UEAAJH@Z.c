/*
 * XREFs of ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x1800DFB00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetTransparentBackground(CListViewHost *this, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 103) + 648LL))(
           *((_QWORD *)this + 103),
           0x400000LL,
           a2 != 0 ? 0x400000 : 0,
           0LL);
}
