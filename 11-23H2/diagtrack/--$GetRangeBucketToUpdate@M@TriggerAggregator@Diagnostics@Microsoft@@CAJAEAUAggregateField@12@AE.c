/*
 * XREFs of ??$GetRangeBucketToUpdate@M@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029AE64
 * Callers:
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18029F228 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x18000BC88 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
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
 *     ??$ConvertJsonTypeStringToByteArray@MV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802986E8 (--$ConvertJsonTypeStringToByteArray@MV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??$bytes_to_value@M@gslp@@YAAEBMV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029DC28 (--$bytes_to_value@M@gslp@@YAAEBMV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<float>(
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
  float v13; // xmm0_4
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int128 *v17; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rax
  unsigned int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  int v27; // eax
  int v28; // r15d
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  _QWORD *v32; // rax
  int v34; // [rsp+28h] [rbp-E0h]
  float v35; // [rsp+48h] [rbp-C0h] BYREF
  float v36; // [rsp+4Ch] [rbp-BCh] BYREF
  float v37; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v38; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39[6]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v40[4]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v41; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v43; // [rsp+D0h] [rbp-38h]
  _QWORD v44[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v45[4]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  if ( (((*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) ^ (a3[1] - *a3)) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAE9,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v34);
  memset(v39, 0, sizeof(v39));
  v8 = std::string::string(&v41, *a3);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<float,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         (__int64)v8,
         (__int64)&v39[3]);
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
    std::vector<unsigned char>::_Tidy((__int64)v39);
    std::vector<unsigned char>::_Tidy((__int64)&v39[3]);
    return v10;
  }
  v12 = std::string::string(&v41, a3[1] - 32);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<float,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         (__int64)v12,
         (__int64)v39);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2797LL;
    goto LABEL_6;
  }
  v37 = *(float *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  v38 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v44, &v39[3]);
  v36 = *(float *)gslp::bytes_to_value<float>(&v38);
  v38 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v44, v39);
  v13 = *(float *)gslp::bytes_to_value<float>(&v38);
  v35 = v13;
  if ( v36 >= v37 )
  {
    *a4 = 0;
    std::wstring::wstring(
      &v41,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      v17 = &v41;
      if ( v43 >= 8 )
        v17 = (__int128 *)v41;
      *(_QWORD *)&v38 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        (int)&unk_1803F498A,
        v15,
        v16,
        (const WCHAR **)&v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35);
    }
    v18 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v41;
    goto LABEL_14;
  }
  if ( v37 > v13 )
  {
    *a4 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring(
      v44,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      v22 = v44;
      if ( v44[3] >= 8uLL )
        v22 = (_QWORD *)v44[0];
      *(_QWORD *)&v38 = v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v19,
        (int)&unk_1803F4B5F,
        v20,
        v21,
        (const WCHAR **)&v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35);
    }
    v18 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44;
LABEL_14:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v18);
LABEL_15:
    v10 = 0;
    goto LABEL_36;
  }
  v41 = 0LL;
  v42 = 0LL;
  v23 = 1;
  v24 = *a3;
  if ( (unsigned __int64)((a3[1] - *a3) >> 5) > 1 )
  {
    v25 = 1LL;
    while ( 1 )
    {
      v26 = std::string::string(v40, 32 * v25 + v24);
      v27 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<float,std::string>(
              *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
              (__int64)v26,
              (__int64)&v41);
      v28 = v27;
      if ( v27 < 0 )
        break;
      v38 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v44, (__int64 *)&v41);
      if ( *(float *)gslp::bytes_to_value<float>(&v38) >= v37 )
      {
        *a4 = v23;
        std::vector<unsigned char>::_Tidy((__int64)&v41);
        goto LABEL_15;
      }
      *((_QWORD *)&v41 + 1) = v41;
      ++v23;
      v24 = *a3;
      v25 = v23;
      if ( v23 >= (unsigned __int64)((a3[1] - *a3) >> 5) )
        goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1A,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v27);
    std::vector<unsigned char>::_Tidy((__int64)&v41);
    v10 = v28;
    goto LABEL_36;
  }
LABEL_28:
  std::wstring::wstring(
    v45,
    (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
    *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
  {
    v32 = v45;
    if ( v45[3] >= 8uLL )
      v32 = (_QWORD *)v45[0];
    *(_QWORD *)&v38 = v32;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v29,
      (int)&unk_1803F4B06,
      v30,
      v31,
      (const WCHAR **)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
  std::vector<unsigned char>::_Tidy((__int64)&v41);
  std::vector<unsigned char>::_Tidy((__int64)v39);
  std::vector<unsigned char>::_Tidy((__int64)&v39[3]);
  return 2147483659LL;
}
