/*
 * XREFs of ?GetUserNamesForAllSessions@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801AFCF8
 * Callers:
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B5D1C (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_TAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801ADA84 (--$emplace_back@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::UserManager::GetUserNamesForAllSessions(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r14
  const char *v8; // r9
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v10,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v4 = *(_QWORD *)(a1 + 256);
  v5 = *(_QWORD *)(a1 + 264);
  while ( v4 != v5 )
  {
    v6 = *(_QWORD *)(v4 + 8);
    v7 = *(_QWORD *)(v4 + 16);
    while ( v6 != v7 )
    {
      if ( *(_QWORD *)(v6 + 88) )
      {
        try
        {
          std::vector<std::wstring>::emplace_back<std::wstring const &>(a2, v6 + 72);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x565,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            v8);
          return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
        }
      }
      v6 += 112LL;
    }
    v4 += 32LL;
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
}
