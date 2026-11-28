/*
 * XREFs of ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D4400
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D33A0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x1801D2480 (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  void **v4; // rdx
  char v5; // cl
  int JsonBuilderFromBufferOrString; // eax
  __int64 v7; // rcx
  const char *v8; // r9
  int v9[4]; // [rsp+20h] [rbp-38h] BYREF
  void *lpMem; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+3Ch] [rbp-1Ch]
  char v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  lpMem = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v3 = *a2;
  v4 = *(void ***)(*a2 + 24);
  v5 = *(_BYTE *)(*(_QWORD *)(a1 + 264) + 250LL);
  try
  {
    JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                      v5,
                                      v4,
                                      (unsigned int)*(_QWORD *)(v3 + 32) - (unsigned int)v4,
                                      (struct JsonBuilder *)&lpMem);
    if ( JsonBuilderFromBufferOrString < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3AD,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)JsonBuilderFromBufferOrString,
        v9[0]);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v9,
      (struct _Mtx_internal_imp_t *)(a1 + 392));
    v7 = *(_QWORD *)(a1 + 528);
    if ( v7 )
      (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 16LL))(v7, &lpMem);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3B5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      v8);
  }
}
