/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800B0A9C
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800B0A24 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1800DB9BC (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_CallRefresh(CDefView *this, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx

  v2 = a2;
  if ( a2 )
    IUnknown_Exec(*((_QWORD *)this + 75), 0LL, 22LL);
  v4 = *((_QWORD *)this + 113);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 17LL, v2);
}
