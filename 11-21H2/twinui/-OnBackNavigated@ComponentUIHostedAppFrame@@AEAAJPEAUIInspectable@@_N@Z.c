/*
 * XREFs of ?OnBackNavigated@ComponentUIHostedAppFrame@@AEAAJPEAUIInspectable@@_N@Z @ 0x180325610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::OnBackNavigated(ComponentUIHostedAppFrame *this, struct IInspectable *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 31);
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
  return 0LL;
}
