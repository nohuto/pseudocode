/*
 * XREFs of ?AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V?$span@$$CBUTargetingRule@Diagnostics@Microsoft@@$0?0@gsl@@UScenarioDbLookupPair@23@@Z @ 0x180234854
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180063E10 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C41F0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801ABA1C (-_Tidy@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Mi.c)
 *     ??$?0V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@0AEBV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@@Z @ 0x180233480 (--$-0V-$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@-$vector@UTar.c)
 *     ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x180234A48 (-AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScr.c)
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
  __int64 v10; // rcx
  _QWORD *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // rdx
  __int64 v15; // rcx
  _OWORD *v16; // rax
  __int64 v17; // r8
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  char *v21; // [rsp+48h] [rbp-B8h]
  __int128 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v25[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v26; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int128 v28; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-50h]
  _OWORD v30[2]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD *v31; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-18h]
  char *v33; // [rsp+F0h] [rbp-10h]
  int v34; // [rsp+F8h] [rbp-8h]
  int v35; // [rsp+FCh] [rbp-4h]
  _QWORD *v36; // [rsp+100h] [rbp+0h]
  int v37; // [rsp+108h] [rbp+8h]
  int v38; // [rsp+10Ch] [rbp+Ch]
  __int64 *v39; // [rsp+110h] [rbp+10h]
  int v40; // [rsp+118h] [rbp+18h]
  int v41; // [rsp+11Ch] [rbp+1Ch]

  if ( *(_BYTE *)(a1 + 88) )
  {
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 8LL) )
    {
      v24 = *(_QWORD *)(a5 + 8);
      v25[0] = *v11;
      v18 = a3;
      v39 = &v24;
      v40 = v9;
      v41 = 0;
      v36 = v25;
      v37 = v9;
      v38 = 0;
      v33 = &v18;
      v34 = 1;
      v35 = 0;
      v31 = a2;
      v32 = 16LL;
      tlgWriteTransfer_EventWriteTransfer(
        v10,
        (unsigned __int8 *)dword_1803EDC5E,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v30);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v25,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    v12 = a4[1];
    v13 = v12 + 40LL * *a4;
    *(_QWORD *)&v22 = v12;
    *((_QWORD *)&v22 + 1) = v13;
    *(_QWORD *)&v26 = v12;
    *((_QWORD *)&v26 + 1) = v13;
    v27 = v12;
    v28 = v22;
    v29 = v13;
    v22 = v26;
    v23 = v12;
    std::vector<Microsoft::Diagnostics::TargetingRule>::vector<Microsoft::Diagnostics::TargetingRule>(&v19, &v22, &v28);
    v30[0] = *a2;
    v30[1] = *(_OWORD *)a5;
    v14 = v21;
    v21 = 0LL;
    v15 = v20;
    v20 = 0LL;
    v16 = v19;
    v19 = 0LL;
    v31 = v16;
    v32 = v15;
    v33 = v14;
    LOBYTE(v17) = a3;
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::AddScriptData(a1 + 216, v30, v17);
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy((__int64)&v31);
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy((__int64)&v19);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v25);
  }
}
