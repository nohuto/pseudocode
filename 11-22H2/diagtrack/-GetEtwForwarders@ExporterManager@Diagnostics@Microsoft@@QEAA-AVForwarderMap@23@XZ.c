/*
 * XREFs of ?GetEtwForwarders@ExporterManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x18028DC80
 * Callers:
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x18022AD44 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B4330 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B4330.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180138480 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802B01F4 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::ExporterManager::GetEtwForwarders(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2)
{
  struct Microsoft::Diagnostics::ForwarderMap *v2; // rbx
  int EtwForwarders; // eax
  __int64 v5; // rax
  const char *v6; // r9
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::Diagnostics::ForwarderMap *v11; // [rsp+58h] [rbp+10h]

  v11 = a2;
  v2 = a2;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a2);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v8,
      (struct _Mtx_internal_imp_t *)a1);
    v5 = **(_QWORD **)(a1 + 80);
    v10 = v5;
    while ( !*(_BYTE *)(v5 + 25) )
    {
      EtwForwarders = Microsoft::Diagnostics::Exporter::GetEtwForwarders(
                        *(Microsoft::Diagnostics::Exporter **)(v5 + 64),
                        v2);
      if ( EtwForwarders < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17F,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
          (const char *)(unsigned int)EtwForwarders);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v10);
      v5 = v10;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x182,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
      v6);
    return v11;
  }
  return v2;
}
