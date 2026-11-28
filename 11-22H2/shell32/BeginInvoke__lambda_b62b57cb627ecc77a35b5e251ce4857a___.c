/*
 * XREFs of BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1804D5194
 * Callers:
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1804DD728 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1804D7758 (CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___--CDispatchNotification__lambda.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a_(__int64 a1, __int64 a2)
{
  LPVOID v4; // rbx
  LPVOID v5; // rax
  unsigned int v6; // edi

  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v5 = (LPVOID)CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___(
                   v5,
                   a2);
    v4 = v5;
  }
  if ( v5 )
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)a1 + 24LL))(a1, v4);
  else
    v6 = -2147024882;
  if ( v4 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
