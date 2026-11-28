/*
 * XREFs of ?AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V?$span@$$CBUTargetingRule@Diagnostics@Microsoft@@$0?0@gsl@@UScenarioDbLookupPair@23@@Z @ 0x1802291AC
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18002F2F0 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AA24C (-_Tidy@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Mi.c)
 *     ??$_Range_construct_or_tidy@PEBUTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBUTargetingRule@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x1802288F8 (--$_Range_construct_or_tidy@PEBUTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Di.c)
 *     ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x180229364 (-AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScr.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::DTraceManager::AddScript(
        __int64 a1,
        _OWORD *a2,
        char a3,
        _QWORD *a4,
        __int64 a5)
{
  int v9; // edx
  _QWORD *v10; // r9
  const struct Microsoft::Diagnostics::TargetingRule *v11; // rdx
  __int64 v12; // rcx
  const struct Microsoft::Diagnostics::TargetingRule *v13; // r8
  __int64 v14; // r8
  char v15; // [rsp+30h] [rbp-81h] BYREF
  __int128 v16; // [rsp+38h] [rbp-79h] BYREF
  char *v17; // [rsp+48h] [rbp-69h]
  __int64 v18; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v19[3]; // [rsp+58h] [rbp-59h] BYREF
  _OWORD v20[2]; // [rsp+70h] [rbp-41h] BYREF
  __int128 v21; // [rsp+90h] [rbp-21h] BYREF
  char *v22; // [rsp+A0h] [rbp-11h]
  int v23; // [rsp+A8h] [rbp-9h]
  int v24; // [rsp+ACh] [rbp-5h]
  _QWORD *v25; // [rsp+B0h] [rbp-1h]
  int v26; // [rsp+B8h] [rbp+7h]
  int v27; // [rsp+BCh] [rbp+Bh]
  __int64 *v28; // [rsp+C0h] [rbp+Fh]
  int v29; // [rsp+C8h] [rbp+17h]
  int v30; // [rsp+CCh] [rbp+1Bh]

  if ( *(_BYTE *)(a1 + 88) )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
    {
      v18 = *(_QWORD *)(a5 + 8);
      v19[0] = *v10;
      v15 = a3;
      v28 = &v18;
      v29 = v9;
      v30 = 0;
      v25 = v19;
      v26 = v9;
      v27 = 0;
      v22 = &v15;
      v23 = 1;
      v24 = 0;
      *(_QWORD *)&v21 = a2;
      *((_QWORD *)&v21 + 1) = 16LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1803FB270,
        (unsigned __int8 *)dword_1803A6546,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v20);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v19,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    v11 = (const struct Microsoft::Diagnostics::TargetingRule *)a4[1];
    v12 = 5LL * *a4;
    v13 = (const struct Microsoft::Diagnostics::TargetingRule *)((char *)v11 + 40 * *a4);
    v16 = 0LL;
    v17 = 0LL;
    if ( v11 > v13 )
    {
      _o_terminate(v12, v11);
      __debugbreak();
    }
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Range_construct_or_tidy<Microsoft::Diagnostics::TargetingRule const *>(
      (Microsoft::Diagnostics::TargetingRule **)&v16,
      v11,
      v13);
    v20[0] = *a2;
    v20[1] = *(_OWORD *)a5;
    v21 = v16;
    v22 = v17;
    v16 = 0LL;
    v17 = 0LL;
    LOBYTE(v14) = a3;
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::AddScriptData(a1 + 216, v20, v14);
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy((__int64)&v21);
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy((__int64)&v16);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
  }
}
