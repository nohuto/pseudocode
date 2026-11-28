/*
 * XREFs of ??$GetRangeBucketToUpdate@K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029A978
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
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18010C9A8 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802558DC (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ??$ConvertJsonTypeStringToByteArray@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18029862C (--$ConvertJsonTypeStringToByteArray@KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<unsigned long>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        WCHAR *a4)
{
  char *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  char *v12; // rax
  unsigned int v13; // r15d
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  unsigned int v17; // r12d
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  const WCHAR *v21; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  const WCHAR *v26; // rax
  unsigned int v27; // r14d
  __int64 v28; // rdx
  __int64 v29; // rcx
  char *v30; // rax
  int v31; // eax
  int v32; // r13d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  const WCHAR *v37; // rax
  int v39; // [rsp+20h] [rbp-E0h]
  unsigned int v40; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v41; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR *v42; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+70h] [rbp-90h]
  __int128 v46; // [rsp+78h] [rbp-88h] BYREF
  __int64 v47; // [rsp+88h] [rbp-78h]
  _QWORD v48[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v51; // [rsp+C8h] [rbp-38h]
  _QWORD v52[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v53[4]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v42 = a4;
  if ( (((*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) ^ (a3[1] - *a3)) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAE9,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v39);
  v46 = 0LL;
  v47 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v8 = (char *)std::string::string(&v49, *a3);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned long,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v8,
         (__int64)&v46);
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
    std::vector<unsigned char>::_Tidy((__int64)&v44);
    std::vector<unsigned char>::_Tidy((__int64)&v46);
    return v10;
  }
  v12 = (char *)std::string::string(&v49, a3[1] - 32);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned long,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v12,
         (__int64)&v44);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2797LL;
    goto LABEL_6;
  }
  v13 = *(_DWORD *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  v43 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v52, (__int64 *)&v46);
  v15 = *(_DWORD *)gslp::bytes_to_value<unsigned long>(&v43, v14);
  v40 = v15;
  v43 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v52, (__int64 *)&v44);
  v17 = *(_DWORD *)gslp::bytes_to_value<unsigned long>(&v43, v16);
  if ( v13 <= v15 )
  {
    *(_DWORD *)a4 = 0;
    std::wstring::wstring(
      &v49,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      v41 = v17;
      v40 = v15;
      LODWORD(v43) = v13;
      v21 = (const WCHAR *)&v49;
      if ( v51 >= 8 )
        v21 = (const WCHAR *)v49;
      v42 = (WCHAR *)v21;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v18,
        (int)&unk_1803F502D,
        v19,
        v20,
        (const WCHAR **)&v42,
        (__int64)&v43,
        (__int64)&v40,
        (__int64)&v41);
    }
    v22 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49;
    goto LABEL_14;
  }
  if ( v13 > v17 )
  {
    *(_DWORD *)a4 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring(
      v52,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      LODWORD(v43) = v17;
      v41 = v15;
      v40 = v13;
      v26 = (const WCHAR *)v52;
      if ( v52[3] >= 8uLL )
        v26 = (const WCHAR *)v52[0];
      v42 = (WCHAR *)v26;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v23,
        (int)&unk_1803F4CDB,
        v24,
        v25,
        (const WCHAR **)&v42,
        (__int64)&v40,
        (__int64)&v41,
        (__int64)&v43);
    }
    v22 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52;
LABEL_14:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v22);
LABEL_15:
    v10 = 0;
    goto LABEL_36;
  }
  v49 = 0LL;
  v50 = 0LL;
  v27 = 1;
  v28 = *a3;
  if ( (unsigned __int64)((a3[1] - *a3) >> 5) > 1 )
  {
    v29 = 1LL;
    while ( 1 )
    {
      v30 = (char *)std::string::string(v48, 32 * v29 + v28);
      v31 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned long,std::string>(
              *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
              v30,
              (__int64)&v49);
      v32 = v31;
      if ( v31 < 0 )
        break;
      v43 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v52, (__int64 *)&v49);
      if ( v13 <= *(_DWORD *)gslp::bytes_to_value<unsigned long>(&v43, v33) )
      {
        *(_DWORD *)v42 = v27;
        std::vector<unsigned char>::_Tidy((__int64)&v49);
        goto LABEL_15;
      }
      *((_QWORD *)&v49 + 1) = v49;
      ++v27;
      v28 = *a3;
      v29 = v27;
      if ( v27 >= (unsigned __int64)((a3[1] - *a3) >> 5) )
        goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1A,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v31);
    std::vector<unsigned char>::_Tidy((__int64)&v49);
    v10 = v32;
    goto LABEL_36;
  }
LABEL_28:
  std::wstring::wstring(
    v53,
    (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
    *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
  {
    LODWORD(v43) = v17;
    v41 = v40;
    v40 = v13;
    v37 = (const WCHAR *)v53;
    if ( v53[3] >= 8uLL )
      v37 = (const WCHAR *)v53[0];
    v42 = (WCHAR *)v37;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v34,
      (int)&unk_1803F4C82,
      v35,
      v36,
      (const WCHAR **)&v42,
      (__int64)&v40,
      (__int64)&v41,
      (__int64)&v43);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
  std::vector<unsigned char>::_Tidy((__int64)&v49);
  std::vector<unsigned char>::_Tidy((__int64)&v44);
  std::vector<unsigned char>::_Tidy((__int64)&v46);
  return 2147483659LL;
}
