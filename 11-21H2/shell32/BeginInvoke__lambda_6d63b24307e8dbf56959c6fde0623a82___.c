/*
 * XREFs of BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x18044D21C
 * Callers:
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1804547D0 (-OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x18044F800 (CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___--CDispatchNotification__lambda.c)
 */

__int64 __fastcall BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82_(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // ebx

  v4 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___(
           v5,
           a2);
    v6 = v4;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v4);
  else
    v7 = -2147024882;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
