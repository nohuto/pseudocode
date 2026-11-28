/*
 * XREFs of ??$GetRangeBucketToUpdate@J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029B66C
 * Callers:
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x1802A0408 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x18000BC88 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800A9A00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800AED70 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180256A5C (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ??$ConvertJsonTypeStringToByteArray@JV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18029973C (--$ConvertJsonTypeStringToByteArray@JV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??$bytes_to_value@J@gslp@@YAAEBJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029EDE8 (--$bytes_to_value@J@gslp@@YAAEBJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<long>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        WCHAR *a4)
{
  _QWORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  int v13; // r15d
  int v14; // ebx
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  const WCHAR *v19; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  const WCHAR *v24; // rax
  unsigned int v25; // r14d
  __int64 v26; // rdx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  int v29; // eax
  int v30; // r13d
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  const WCHAR *v34; // rax
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR *v39; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v40; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v41; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h]
  __int128 v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h]
  _QWORD v45[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v48; // [rsp+C8h] [rbp-38h]
  _QWORD v49[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v50[4]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v39 = a4;
  if ( (((*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) ^ (a3[1] - *a3)) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAEB,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v36);
  v43 = 0LL;
  v44 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v8 = std::string::string(&v46, *a3);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<long,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         (__int64)v8,
         (__int64)&v43);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2798LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v9);
LABEL_36:
    std::vector<unsigned char>::_Tidy((__int64)&v41);
    std::vector<unsigned char>::_Tidy((__int64)&v43);
    return v10;
  }
  v12 = std::string::string(&v46, a3[1] - 32);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<long,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         (__int64)v12,
         (__int64)&v41);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2799LL;
    goto LABEL_6;
  }
  v13 = *(_DWORD *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  v40 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v49, (__int64 *)&v43);
  v37 = *(_DWORD *)gslp::bytes_to_value<long>(&v40);
  v14 = v37;
  v40 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v49, (__int64 *)&v41);
  v15 = *(_DWORD *)gslp::bytes_to_value<long>(&v40);
  if ( v13 <= v37 )
  {
    *(_DWORD *)a4 = 0;
    std::wstring::wstring(
      &v46,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
    {
      v38 = v15;
      v37 = v14;
      LODWORD(v40) = v13;
      v19 = (const WCHAR *)&v46;
      if ( v48 >= 8 )
        v19 = (const WCHAR *)v46;
      v39 = (WCHAR *)v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        (int)&unk_1803F849F,
        v17,
        v18,
        (const WCHAR **)&v39,
        (__int64)&v40,
        (__int64)&v37,
        (__int64)&v38);
    }
    v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v46;
    goto LABEL_14;
  }
  if ( v13 > v15 )
  {
    *(_DWORD *)a4 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring(
      v49,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
    {
      LODWORD(v40) = v15;
      v38 = v14;
      v37 = v13;
      v24 = (const WCHAR *)v49;
      if ( v49[3] >= 8uLL )
        v24 = (const WCHAR *)v49[0];
      v39 = (WCHAR *)v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v21,
        (int)&unk_1803F843E,
        v22,
        v23,
        (const WCHAR **)&v39,
        (__int64)&v37,
        (__int64)&v38,
        (__int64)&v40);
    }
    v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49;
LABEL_14:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v20);
LABEL_15:
    v10 = 0;
    goto LABEL_36;
  }
  v46 = 0LL;
  v47 = 0LL;
  v25 = 1;
  v26 = *a3;
  if ( (unsigned __int64)((a3[1] - *a3) >> 5) > 1 )
  {
    v27 = 1LL;
    while ( 1 )
    {
      v28 = std::string::string(v45, 32 * v27 + v26);
      v29 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<long,std::string>(
              *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
              (__int64)v28,
              (__int64)&v46);
      v30 = v29;
      if ( v29 < 0 )
        break;
      v40 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v49, (__int64 *)&v46);
      if ( v13 <= *(_DWORD *)gslp::bytes_to_value<long>(&v40) )
      {
        *(_DWORD *)v39 = v25;
        std::vector<unsigned char>::_Tidy((__int64)&v46);
        goto LABEL_15;
      }
      *((_QWORD *)&v46 + 1) = v46;
      ++v25;
      v26 = *a3;
      v27 = v25;
      if ( v25 >= (unsigned __int64)((a3[1] - *a3) >> 5) )
        goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v29);
    std::vector<unsigned char>::_Tidy((__int64)&v46);
    v10 = v30;
    goto LABEL_36;
  }
LABEL_28:
  std::wstring::wstring(
    v50,
    (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
    *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
  {
    LODWORD(v40) = v15;
    v38 = v37;
    v37 = v13;
    v34 = (const WCHAR *)v50;
    if ( v50[3] >= 8uLL )
      v34 = (const WCHAR *)v50[0];
    v39 = (WCHAR *)v34;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v31,
      (int)&unk_1803F83E5,
      v32,
      v33,
      (const WCHAR **)&v39,
      (__int64)&v37,
      (__int64)&v38,
      (__int64)&v40);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
  std::vector<unsigned char>::_Tidy((__int64)&v46);
  std::vector<unsigned char>::_Tidy((__int64)&v41);
  std::vector<unsigned char>::_Tidy((__int64)&v43);
  return 2147483659LL;
}
