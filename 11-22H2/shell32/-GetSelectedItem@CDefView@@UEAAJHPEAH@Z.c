/*
 * XREFs of ?GetSelectedItem@CDefView@@UEAAJHPEAH@Z @ 0x18036E9D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSelectedItem(CDefView *this, __int64 a2, int *a3)
{
  __int64 v3; // rcx

  *a3 = -1;
  v3 = *((_QWORD *)this + 157);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 256LL))(v3, a2, 1LL);
  else
    return 2147500037LL;
}
