/*
 * XREFs of ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x180275FBC
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18015A394 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008684 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x18013F770 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18014D7D0 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartAnyAot(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        const char *a4)
{
  int started; // esi
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  __int64 result; // rax
  __int64 v10; // rax
  std::_Ref_count_base *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  std::_Ref_count_base *v18[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int16 v20; // [rsp+70h] [rbp+8h] BYREF
  char v21; // [rsp+72h] [rbp+Ah]
  __int64 v22; // [rsp+80h] [rbp+18h] BYREF
  char *v23; // [rsp+88h] [rbp+20h] BYREF

  *(_OWORD *)v18 = 0LL;
  started = 0;
  v7 = (_QWORD *)*((_QWORD *)this + 18);
  v8 = (_QWORD *)*v7;
  try
  {
    while ( 1 )
    {
      if ( v8 == v7 )
      {
        if ( started < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x400,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)started);
        if ( v18[1] )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v18[1]);
        return (unsigned int)started;
      }
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v18, v8 + 3);
      v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      v11 = v18[0];
      if ( !v10 )
        goto LABEL_31;
      v12 = *(_QWORD *)&a2->Data1 - *((_QWORD *)v18[0] + 5);
      if ( *(_QWORD *)&a2->Data1 == *((_QWORD *)v18[0] + 5) )
        v12 = *(_QWORD *)a2->Data4 - *((_QWORD *)v18[0] + 6);
      if ( v12 )
      {
LABEL_31:
        if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 64LL) )
        {
          v22 = *((_QWORD *)v11 + 3);
          v23 = (char *)v11 + 40;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
            v13,
            (int)&unk_1803F206C,
            (__int64)v11,
            v14,
            &v23,
            (__int64)&v22);
          v11 = v18[0];
        }
        v20 = 0;
        v21 = 0;
        started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                    (__int64 **)this,
                    (struct _GUID *)((char *)v11 + 40),
                    (_BYTE **)v18,
                    (char *)&v20);
        if ( started >= 0 )
          break;
      }
      v8 = (_QWORD *)*v8;
    }
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v15,
                     v16,
                     a4);
    Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
      (__int64)TraceManager,
      *((_BYTE *)this + 360),
      *((_DWORD *)v18[0] + 8));
    if ( v18[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v18[1]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x402,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           a4);
  }
  return result;
}
