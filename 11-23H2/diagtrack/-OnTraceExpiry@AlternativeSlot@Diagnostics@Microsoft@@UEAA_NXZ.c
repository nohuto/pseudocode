/*
 * XREFs of ?OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801647C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x180002CD0 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800BA5F4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::AlternativeSlot::OnTraceExpiry(Microsoft::Diagnostics::AlternativeSlot *this)
{
  char v1; // bl
  char v3; // si
  __int64 v4; // rax
  char v5; // r14
  __int128 v6; // xmm0
  char TraceByScenarioIdAndHash; // al
  __int64 v8; // r11
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  char v16; // [rsp+30h] [rbp-30h] BYREF
  char v17[7]; // [rsp+31h] [rbp-2Fh] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v1 = 0;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044C298,
      byte_1803F1BB7);
  v3 = 1;
  v4 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  v5 = 0;
  if ( !v4 )
    v4 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v4 )
  {
    v6 = *(_OWORD *)((char *)this + 8);
    v18 = *((_QWORD *)this + 3);
    v19 = v6;
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 (__int64)this,
                                 (__int64)&v19,
                                 &v18,
                                 0LL,
                                 0);
    v8 = *(_QWORD *)this;
    if ( TraceByScenarioIdAndHash )
    {
      if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *))(v8 + 40))(this) )
      {
        v5 = 1;
        *((_BYTE *)this + 904) = 0;
        v11 = *(_QWORD *)this;
        v18 = 0LL;
        v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v11 + 32))(
               this,
               &GUID_NULL,
               &GUID_NULL,
               &v18);
        if ( v9 < 0 )
        {
          v10 = 520LL;
          goto LABEL_13;
        }
      }
    }
    else
    {
      v3 = 0;
      v18 = 0LL;
      v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v8 + 32))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v18);
      if ( v9 < 0 )
      {
        v10 = 513LL;
LABEL_13:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v10,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v9);
      }
    }
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 64LL) )
  {
    v16 = v5;
    v17[0] = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v12,
      (int)&unk_1803F1BEA,
      v13,
      v14,
      (__int64)v17,
      (__int64)&v16);
  }
  if ( v5 == 1 || !v3 )
    return 1;
  return v1;
}
