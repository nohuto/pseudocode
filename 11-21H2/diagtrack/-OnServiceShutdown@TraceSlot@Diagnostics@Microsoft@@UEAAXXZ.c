/*
 * XREFs of ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180256F20
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18025EC30 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18001C4D0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025D124 (-CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180266400 (-OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@UCacheTraceInfo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  char v6; // si
  char v7; // r8
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // [rsp+38h] [rbp-49h] BYREF
  char v13; // [rsp+40h] [rbp-41h] BYREF
  char v14; // [rsp+41h] [rbp-40h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v16[32]; // [rsp+58h] [rbp-29h] BYREF
  _DWORD *v17; // [rsp+78h] [rbp-9h]
  __int64 v18; // [rsp+80h] [rbp-1h]
  __int64 v19; // [rsp+88h] [rbp+7h]
  _DWORD v20[2]; // [rsp+90h] [rbp+Fh] BYREF
  char *v21; // [rsp+98h] [rbp+17h]
  __int64 v22; // [rsp+A0h] [rbp+1Fh]
  char *v23; // [rsp+A8h] [rbp+27h]
  __int64 v24; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 80LL) )
  {
    v4 = 2LL * *((unsigned __int8 *)this + 360);
    v15[0] = *(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 360));
    LOWORD(v15[1]) = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v4,
      (int)&unk_1803A990C,
      v2,
      v3,
      (__int64 *)v15);
  }
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    v6 = *((_BYTE *)this + 61);
    *(_OWORD *)v15 = 0LL;
    v12 = *((_QWORD *)this + 3);
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v12, v15, 0) )
    {
      if ( *((_BYTE *)v15[0] + 1) || v6 )
      {
        v11 = Microsoft::Diagnostics::RunningTraceInfo::OnServiceShutdown((char *)this + 8, v15);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x28F,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::Tracer::CancelInProgressSave((Microsoft::Diagnostics::TraceSlot *)((char *)this + 368));
        goto LABEL_19;
      }
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 80LL) )
      {
        v13 = 0;
        v14 = v7;
        v8 = 2LL * *((unsigned __int8 *)this + 360);
        v23 = &v13;
        v24 = 1LL;
        v21 = &v14;
        v22 = 1LL;
        v17 = v20;
        v18 = 2LL;
        v9 = (unsigned __int16)(2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v8 + 4));
        v19 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + v8);
        v20[0] = v9;
        v20[1] = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1803FB270,
          (unsigned __int8 *)dword_1803A9947,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v16);
      }
      LODWORD(v12) = 16843009;
    }
    else
    {
      LODWORD(v12) = 65793;
    }
    v10 = *(_QWORD *)this;
    HIDWORD(v12) = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64))(v10 + 184))(this, v12);
LABEL_19:
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
  }
}
