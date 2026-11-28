/*
 * XREFs of BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x1804D4FF4
 * Callers:
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1804DC580 (-OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x1804D7694 (CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___--CDispatchNotification__lambda.c)
 */

__int64 __fastcall BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82_(__int64 a1, __int64 a2)
{
  LPVOID v4; // rbx
  LPVOID v5; // rax
  unsigned int v6; // edi

  v4 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v5 = (LPVOID)CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___(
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
