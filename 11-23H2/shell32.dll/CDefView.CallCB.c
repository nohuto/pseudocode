/*
 * XREFs of ?CallCB@CDefView@@QEAAJI_K_J@Z
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::CallCB(CDefView *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 113);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  }
  else
  {
    return 2147500033LL;
  }
}
