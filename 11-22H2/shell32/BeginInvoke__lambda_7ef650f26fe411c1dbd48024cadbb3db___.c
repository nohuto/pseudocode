/*
 * XREFs of BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db___ @ 0x1804D50C4
 * Callers:
 *     ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1804DCAE0 (-OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___ @ 0x1804D76F4 (CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___--CDispatchNotification__lambda.c)
 */

__int64 __fastcall BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db_(__int64 a1, __int64 a2)
{
  LPVOID v4; // rbx
  LPVOID v5; // rax
  unsigned int v6; // edi

  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v5 = (LPVOID)CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___(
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
