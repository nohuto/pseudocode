/*
 * XREFs of BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___
 * Callers:
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___
 */

__int64 __fastcall BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82_(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  unsigned int v6; // edi

  v4 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v5 = CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___(
           v5,
           a2);
    v4 = v5;
  }
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 24LL))(a1, v4);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  return v6;
}
