/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___ @ 0x1805B7754
 * Callers:
 *     ExecuteItemCommandAsync @ 0x1805BB924 (ExecuteItemCommandAsync.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910_____lambda_25feb5b8ee00e31cdaac67928aa52910___ @ 0x1805B6B54 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_25feb5b8ee00e31cdaac67928aa52910___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  v5 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910_____lambda_25feb5b8ee00e31cdaac67928aa52910___(
           (__int64)v5,
           a4);
  else
    v6 = 0LL;
  v7 = SHTaskPoolQueueTask(1LL, 1LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
