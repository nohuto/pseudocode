/*
 * XREFs of ??$GetRangeBucketToUpdate@N@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029B37C
 * Callers:
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18029F228 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@44@Z @ 0x180008334 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800AA3D0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802558DC (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ??$ConvertJsonTypeStringToByteArray@NV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802987E4 (--$ConvertJsonTypeStringToByteArray@NV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??$bytes_to_value@N@gslp@@YAAEBNV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029DC48 (--$bytes_to_value@N@gslp@@YAAEBNV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<double>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int *a4)
{
  _QWORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  double v13; // xmm6_8
  double v14; // xmm0_8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int128 *v18; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  const WCHAR *v23; // rax
  unsigned int v24; // r14d
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  int v28; // eax
  int v29; // r15d
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  const WCHAR *v33; // rax
  int v35; // [rsp+20h] [rbp-E0h]
  double v36[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v38[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v39[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-58h]
  _QWORD v44[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v47; // [rsp+E8h] [rbp-18h]
  _QWORD v48[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v49[4]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( (((*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) ^ (a3[1] - *a3)) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAE9,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v35);
  v42 = 0LL;
  v43 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v8 = std::string::string(&v45, *a3);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         (__int64)v8,
         (__int64)&v42);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2796LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v9);
LABEL_36:
    std::vector<unsigned char>::_Tidy((__int64)&v40);
    std::vector<unsigned char>::_Tidy((__int64)&v42);
    return v10;
  }
  v12 = std::string::string(&v45, a3[1] - 32);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         (__int64)v12,
         (__int64)&v40);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2797LL;
    goto LABEL_6;
  }
  v36[0] = *(double *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  v37 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v39, (__int64 *)&v42);
  v39[0] = *(_QWORD *)gslp::bytes_to_value<double>(&v37);
  v13 = *(double *)v39;
  v37 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v38, (__int64 *)&v40);
  v14 = *(double *)gslp::bytes_to_value<double>(&v37);
  v38[0] = *(const WCHAR **)&v14;
  if ( v13 >= v36[0] )
  {
    *a4 = 0;
    std::wstring::wstring(
      &v45,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      v18 = &v45;
      if ( v47 >= 8 )
        v18 = (__int128 *)v45;
      *(_QWORD *)&v37 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v15,
        (int)&unk_1803F4AA5,
        v16,
        v17,
        (const WCHAR **)&v37,
        (__int64)v36,
        (__int64)v39,
        (__int64)v38);
    }
    v19 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v45;
    goto LABEL_14;
  }
  if ( v36[0] > v14 )
  {
    *a4 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring(
      v48,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      *(const WCHAR **)&v37 = v38[0];
      v23 = (const WCHAR *)v48;
      if ( v48[3] >= 8uLL )
        v23 = (const WCHAR *)v48[0];
      v38[0] = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v20,
        (int)&unk_1803F4A44,
        v21,
        v22,
        v38,
        (__int64)v36,
        (__int64)v39,
        (__int64)&v37);
    }
    v19 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48;
LABEL_14:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v19);
LABEL_15:
    v10 = 0;
    goto LABEL_36;
  }
  v45 = 0LL;
  v46 = 0LL;
  v24 = 1;
  v25 = *a3;
  if ( (unsigned __int64)((a3[1] - *a3) >> 5) > 1 )
  {
    v26 = 1LL;
    while ( 1 )
    {
      v27 = std::string::string(v44, 32 * v26 + v25);
      v28 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
              *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
              (__int64)v27,
              (__int64)&v45);
      v29 = v28;
      if ( v28 < 0 )
        break;
      v37 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v48, (__int64 *)&v45);
      if ( *(double *)gslp::bytes_to_value<double>(&v37) >= v36[0] )
      {
        *a4 = v24;
        std::vector<unsigned char>::_Tidy((__int64)&v45);
        goto LABEL_15;
      }
      *((_QWORD *)&v45 + 1) = v45;
      ++v24;
      v25 = *a3;
      v26 = v24;
      if ( v24 >= (unsigned __int64)((a3[1] - *a3) >> 5) )
        goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1A,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v28);
    std::vector<unsigned char>::_Tidy((__int64)&v45);
    v10 = v29;
    goto LABEL_36;
  }
LABEL_28:
  std::wstring::wstring(
    v49,
    (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
    *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
  {
    *(const WCHAR **)&v37 = v38[0];
    v33 = (const WCHAR *)v49;
    if ( v49[3] >= 8uLL )
      v33 = (const WCHAR *)v49[0];
    v38[0] = v33;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v30,
      (int)&unk_1803F49EB,
      v31,
      v32,
      v38,
      (__int64)v36,
      (__int64)v39,
      (__int64)&v37);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
  std::vector<unsigned char>::_Tidy((__int64)&v45);
  std::vector<unsigned char>::_Tidy((__int64)&v40);
  std::vector<unsigned char>::_Tidy((__int64)&v42);
  return 2147483659LL;
}
