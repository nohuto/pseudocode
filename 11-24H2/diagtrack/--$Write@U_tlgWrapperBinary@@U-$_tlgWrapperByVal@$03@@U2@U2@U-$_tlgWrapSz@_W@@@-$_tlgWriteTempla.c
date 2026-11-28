/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@@Z @ 0x180045D88
 * Callers:
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x1800311D8 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x180045C60 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800647CC (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18029C6B0 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9)
{
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  int v12; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-79h] BYREF
  void *UserData; // [rsp+50h] [rbp-61h] BYREF
  int v16; // [rsp+58h] [rbp-59h]
  int v17; // [rsp+5Ch] [rbp-55h]
  unsigned __int8 *v18; // [rsp+60h] [rbp-51h]
  int v19; // [rsp+68h] [rbp-49h]
  int v20; // [rsp+6Ch] [rbp-45h]
  _DWORD *v21; // [rsp+70h] [rbp-41h]
  __int64 v22; // [rsp+78h] [rbp-39h]
  __int64 v23; // [rsp+80h] [rbp-31h]
  _DWORD v24[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v25; // [rsp+90h] [rbp-21h]
  __int64 v26; // [rsp+98h] [rbp-19h]
  __int64 v27; // [rsp+A0h] [rbp-11h]
  __int64 v28; // [rsp+A8h] [rbp-9h]
  __int64 v29; // [rsp+B0h] [rbp-1h]
  __int64 v30; // [rsp+B8h] [rbp+7h]
  const WCHAR *v31; // [rsp+C0h] [rbp+Fh]
  int v32; // [rsp+C8h] [rbp+17h]
  int v33; // [rsp+CCh] [rbp+1Bh]

  v9 = *a9;
  if ( *a9 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v9 = &LocaleName;
    v11 = 2;
  }
  v32 = v11;
  v29 = a8;
  v27 = a7;
  v25 = a6;
  v21 = v24;
  v31 = v9;
  v22 = 2LL;
  v33 = 0;
  v12 = *((unsigned __int16 *)a5 + 4);
  v23 = *a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v24[0] = v12;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v30 = 4LL;
  v28 = 4LL;
  v26 = 4LL;
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = off_180466350;
  v24[1] = 0;
  v16 = *(unsigned __int16 *)off_180466350;
  v19 = *(unsigned __int16 *)(a2 + 11);
  v18 = a2 + 11;
  v17 = 2;
  v20 = 1;
  return EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
