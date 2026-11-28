/*
 * XREFs of ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x180268148
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x18013FEA0 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000A468 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@33@Z @ 0x18000A504 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@U1@U1@@-$.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x18014DF54 (-GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x18014DFA8 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x180269B58 (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x180269CD8 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x180269DAC (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        char a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8)
{
  unsigned __int64 v9; // r14
  char v12; // r12
  unsigned int v13; // edi
  __int64 v14; // rdx
  unsigned __int64 AvailableBufferBudget; // rax
  __int64 *v16; // r15
  unsigned __int64 TotalBufferBudgetCap; // rax
  __int64 v18; // rdx
  __int64 *v19; // r13
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  int v31; // [rsp+50h] [rbp-30h] BYREF
  int v32; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v33; // [rsp+58h] [rbp-28h] BYREF
  __int64 v34; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v35[24]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v37; // [rsp+C0h] [rbp+40h] BYREF
  int v38; // [rsp+D8h] [rbp+58h] BYREF

  v9 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v35,
    (struct _Mtx_internal_imp_t *)(a1 + 272));
  v12 = a5;
  v13 = 0;
  if ( a4 && !a5 )
  {
    v13 = -2017123068;
    v14 = 367LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)v13);
    goto LABEL_27;
  }
  AvailableBufferBudget = Microsoft::Diagnostics::TraceManager::GetAvailableBufferBudget((Microsoft::Diagnostics::TraceManager *)a1);
  v16 = (__int64 *)a8;
  *a8 = AvailableBufferBudget;
  TotalBufferBudgetCap = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(
                           (Microsoft::Diagnostics::TraceManager *)a1,
                           a4);
  v19 = (__int64 *)a7;
  *a7 = TotalBufferBudgetCap;
  LODWORD(v20) = dword_18044F228;
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 84LL) )
  {
    LOBYTE(v38) = a6;
    LOBYTE(v37) = v12;
    v32 = v9;
    v33 = *v16;
    v34 = v22;
    LOBYTE(v31) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v21,
      (int)&unk_1803F3D64,
      v22,
      v20,
      (__int64)&v31,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v37,
      (__int64)&v38);
    LODWORD(v20) = dword_18044F228;
  }
  if ( !a6 && *v19 )
  {
    if ( v9 > *v19 )
    {
      if ( (unsigned int)v20 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 84LL) )
      {
        v37 = v9;
        v34 = *v16;
        v33 = v24;
        LOBYTE(v38) = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v23,
          (int)&unk_1803F3E0B,
          v24,
          v25,
          (__int64)&v38,
          (__int64)&v33,
          (__int64)&v34,
          (__int64)&v37);
      }
      v14 = 414LL;
LABEL_14:
      v13 = -2017128409;
      goto LABEL_15;
    }
    LOBYTE(v18) = a2;
    v26 = a1;
    if ( !v12 )
    {
      if ( v9 > *v16 )
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(
                                 a1,
                                 v18,
                                 (unsigned int)v9) )
        {
          if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 84LL) )
          {
            v37 = v9;
            v34 = *v16;
            v33 = *v19;
            LOBYTE(v38) = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              v27,
              (int)&unk_1803F3EA1,
              v28,
              v29,
              (__int64)&v38,
              (__int64)&v33,
              (__int64)&v34,
              (__int64)&v37);
          }
          v14 = 465LL;
          goto LABEL_14;
        }
        LOBYTE(v18) = a2;
        v26 = a1;
      }
      Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(v26, v18);
      goto LABEL_27;
    }
    if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(a1, v18) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)0x87C5102DLL);
      v13 = -2017128403;
    }
  }
LABEL_27:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v35);
  return v13;
}
