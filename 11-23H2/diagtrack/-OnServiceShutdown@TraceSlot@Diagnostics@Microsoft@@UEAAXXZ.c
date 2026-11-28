/*
 * XREFs of ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18026ABC0
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802724F0 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800BA5F4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C41F0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802709C4 (-CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802799E0 (-OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@UCacheTraceInfo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  char v6; // si
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // [rsp+38h] [rbp-49h] BYREF
  char v12; // [rsp+40h] [rbp-41h] BYREF
  char v13; // [rsp+41h] [rbp-40h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v15[32]; // [rsp+58h] [rbp-29h] BYREF
  _DWORD *v16; // [rsp+78h] [rbp-9h]
  __int64 v17; // [rsp+80h] [rbp-1h]
  wchar_t *v18; // [rsp+88h] [rbp+7h]
  _DWORD v19[2]; // [rsp+90h] [rbp+Fh] BYREF
  char *v20; // [rsp+98h] [rbp+17h]
  __int64 v21; // [rsp+A0h] [rbp+1Fh]
  char *v22; // [rsp+A8h] [rbp+27h]
  __int64 v23; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 80LL) )
  {
    v4 = 2LL * *((unsigned __int8 *)this + 360);
    v14[0] = (std::_Ref_count_base *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2
                                                                                               * *((unsigned __int8 *)this
                                                                                                 + 360)];
    LOWORD(v14[1]) = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v4,
      (int)&unk_1803F147E,
      v2,
      v3,
      (__int64 *)v14);
  }
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    v6 = *((_BYTE *)this + 61);
    *(_OWORD *)v14 = 0LL;
    v11 = *((_QWORD *)this + 3);
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v11, v14, 0) )
    {
      if ( *((_BYTE *)v14[0] + 1) || v6 )
      {
        v10 = Microsoft::Diagnostics::RunningTraceInfo::OnServiceShutdown((char *)this + 8, v14);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x28F,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::Tracer::CancelInProgressSave((Microsoft::Diagnostics::TraceSlot *)((char *)this + 368));
        goto LABEL_19;
      }
      if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 80LL) )
      {
        v12 = 0;
        v13 = 0;
        v7 = 2LL * *((unsigned __int8 *)this + 360);
        v22 = &v12;
        v23 = 1LL;
        v20 = &v13;
        v21 = 1LL;
        v16 = v19;
        v17 = 2LL;
        v8 = (unsigned __int16)(2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v7 + 4));
        v18 = (&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[v7];
        v19[0] = v8;
        v19[1] = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_18044C298,
          (unsigned __int8 *)dword_1803F1385,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v15);
      }
      LODWORD(v11) = 16843009;
    }
    else
    {
      LODWORD(v11) = 65793;
    }
    v9 = *(_QWORD *)this;
    HIDWORD(v11) = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64))(v9 + 184))(this, v11);
LABEL_19:
    if ( v14[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v14[1]);
  }
}
