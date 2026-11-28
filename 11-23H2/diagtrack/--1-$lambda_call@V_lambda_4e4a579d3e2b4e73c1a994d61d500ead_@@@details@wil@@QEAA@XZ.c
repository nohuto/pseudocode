/*
 * XREFs of ??1?$lambda_call@V_lambda_4e4a579d3e2b4e73c1a994d61d500ead_@@@details@wil@@QEAA@XZ @ 0x1801996B8
 * Callers:
 *     _Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql_::_1_::dtor$3 @ 0x1803566A8 (_Microsoft--Diagnostics--AgentScenarioObjectStorage--DeserializeScenarioObjectFromS_ea_1803566A8.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18008F7FC (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F164 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call<_lambda_4e4a579d3e2b4e73c1a994d61d500ead_>::~lambda_call<_lambda_4e4a579d3e2b4e73c1a994d61d500ead_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::Agent *Agent; // rbx
  __int64 v5; // rdx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              a2,
              a3,
              a4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v6,
      (struct Microsoft::Diagnostics::Agent *)((char *)Agent + 392));
    std::_Func_class<void,>::_Tidy((__int64)Agent + 472, v5);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
  }
}
