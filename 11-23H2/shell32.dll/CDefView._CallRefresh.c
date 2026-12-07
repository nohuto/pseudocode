/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDefView::_CallRefresh(CDefView *this, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx

  v2 = a2;
  if ( a2 )
  {
    IUnknown_Exec(*((_QWORD *)this + 75), 0LL, 22LL, 0LL, 0LL, 0LL);
  }
  v4 = *((_QWORD *)this + 113);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 17LL, v2);
  }
}
