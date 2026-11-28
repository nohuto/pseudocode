/*
 * XREFs of wil::details::lambda_call__lambda_5c059c9483d2a9e3ae2a93c975dacec1___::_lambda_call__lambda_5c059c9483d2a9e3ae2a93c975dacec1___ @ 0x180185E68
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_1_::dtor$1 @ 0x180356D8B (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateBuildId_--_1_--dtor$1.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::lambda_call__lambda_5c059c9483d2a9e3ae2a93c975dacec1___::_lambda_call__lambda_5c059c9483d2a9e3ae2a93c975dacec1___(
        __int64 a1)
{
  int result; // eax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v3,
      (struct _Mtx_internal_imp_t *)(*(_QWORD *)a1 + 6976LL));
    std::wstring::operator=(*(_QWORD *)a1 + 7056LL, *(_QWORD *)(a1 + 8));
    return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  }
  return result;
}
