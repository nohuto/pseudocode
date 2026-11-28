/*
 * XREFs of ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18017F1E4
 * Callers:
 *     ?PersistSyntheticEventForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@_N@Z @ 0x18017F288 (-PersistSyntheticEventForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSynthe.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800E6A64 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18017EC14 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F164 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18020F724 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistAgentSyntheticEvent(
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // r9
  const char *v7; // r9
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561E0, 0LL, 0LL) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2A6,
             (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
             (const char *)0x15);
  try
  {
    std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
      &v8,
      (__int64)a1);
    Microsoft::Diagnostics::LifetimeManager::GetAgent(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v3,
      v4,
      v5);
    std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
      &v10,
      &v8);
    Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage((Microsoft::Diagnostics::AgentTriggerBuffer *)(v6 + 280));
    if ( v11 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v11);
    if ( v9 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AE,
                           (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                           v7);
  }
  return result;
}
