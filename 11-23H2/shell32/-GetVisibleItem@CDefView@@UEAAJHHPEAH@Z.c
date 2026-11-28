/*
 * XREFs of ?GetVisibleItem@CDefView@@UEAAJHHPEAH@Z @ 0x18036E8F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetVisibleItem(CDefView *this, __int64 a2, int a3, int *a4)
{
  __int64 v4; // rcx

  *a4 = -1;
  v4 = *((_QWORD *)this + 157);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)v4 + 256LL))(
             v4,
             a2,
             0LL,
             (unsigned int)(a3 != 0) + 2,
             a4);
  else
    return 2147500037LL;
}
