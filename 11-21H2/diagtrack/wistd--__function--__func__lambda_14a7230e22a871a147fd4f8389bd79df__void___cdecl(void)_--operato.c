/*
 * XREFs of wistd::__function::__func__lambda_14a7230e22a871a147fd4f8389bd79df__void___cdecl(void)_::operator() @ 0x1801ADB10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FlushShellIdCache@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AE22C (-FlushShellIdCache@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall wistd::__function::__func__lambda_14a7230e22a871a147fd4f8389bd79df__void___cdecl_void__::operator()(
        __int64 a1)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v3,
    (struct _Mtx_internal_imp_t *)(*(_QWORD *)(a1 + 8) + 168LL));
  Microsoft::Diagnostics::UserManager::FlushShellIdCache(*(Microsoft::Diagnostics::UserManager **)(a1 + 8));
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
}
