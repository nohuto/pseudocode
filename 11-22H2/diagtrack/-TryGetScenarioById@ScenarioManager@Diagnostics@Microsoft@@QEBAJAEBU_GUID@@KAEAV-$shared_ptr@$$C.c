/*
 * XREFs of ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18014CCF8
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DECC0 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801F9270 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x180200900 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x1800651F8 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z @ 0x18014CE10 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18015B734 (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::TryGetScenarioById(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct _GUID *a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(); // rcx
  unsigned int v9; // edi
  __int64 *v10; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  *a4 = 0LL;
  v8 = (__int64 (__fastcall ***)())a4[1];
  a4[1] = 0LL;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v12, (char *)this + 144);
  v9 = 0;
  while ( !v12[8] )
  {
    if ( v9 >= 6 )
    {
      v7 = -2017128386;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BE,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)0x87C5103ELL);
      goto LABEL_11;
    }
    ++v9;
    Sleep(0x1388u);
    std::unique_lock<std::recursive_mutex>::try_lock(v12);
  }
  if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(this, a2) )
  {
    v10 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *, struct _GUID *))(**((_QWORD **)this + 80) + 8LL))(
                       *((_QWORD *)this + 80),
                       v13,
                       a2);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a4,
      v10);
    if ( v14 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v14);
  }
LABEL_11:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
  return v7;
}
