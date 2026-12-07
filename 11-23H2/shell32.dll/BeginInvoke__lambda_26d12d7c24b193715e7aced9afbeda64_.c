/*
 * XREFs of BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64___
 * Callers:
 *     ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64_(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // edi

  v4 = 0LL;
  v5 = (__int64)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v5 = CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___(
           v5,
           a2);
    v4 = v5;
  }
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v4);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v6;
}
