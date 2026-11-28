/*
 * XREFs of ??$GetRangeBucketToUpdate@_K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029CF7C
 * Callers:
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x1802A0408 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@44@Z @ 0x180008334 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800A9A00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800AED70 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$bytes_to_value@_K@gslp@@YAAEB_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E78C0 (--$bytes_to_value@_K@gslp@@YAAEB_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180256A5C (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ??$ConvertJsonTypeStringToByteArray@_KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180299B90 (--$ConvertJsonTypeStringToByteArray@_KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<unsigned __int64>(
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
  unsigned __int64 v13; // r15
  __int64 v14; // rdx
  const WCHAR *v15; // rbx
  __int64 v16; // rdx
  const WCHAR *v17; // r12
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
  const WCHAR *v40; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v41; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v42; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v43[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+80h] [rbp-80h]
  __int128 v46; // [rsp+88h] [rbp-78h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h]
  __int128 v48; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v50; // [rsp+B8h] [rbp-48h]
  _QWORD v51[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v52[4]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v41 = a4;
  if ( (((*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) ^ (a3[1] - *a3)) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAEB,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v39);
  v46 = 0LL;
  v47 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v8 = (char *)std::string::string(v51, *a3);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned __int64,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v8,
         (__int64)&v46);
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
    std::vector<unsigned char>::_Tidy((__int64)&v44);
    std::vector<unsigned char>::_Tidy((__int64)&v46);
    return v10;
  }
  v12 = (char *)std::string::string(v51, a3[1] - 32);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned __int64,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v12,
         (__int64)&v44);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2799LL;
    goto LABEL_6;
  }
  v13 = *(_QWORD *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  v42 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v43, (__int64 *)&v46);
  v15 = *(const WCHAR **)gslp::bytes_to_value<unsigned __int64>(&v42, v14);
  v40 = v15;
  v42 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v43, (__int64 *)&v44);
  v17 = *(const WCHAR **)gslp::bytes_to_value<unsigned __int64>(&v42, v16);
  if ( v13 <= (unsigned __int64)v15 )
  {
    *(_DWORD *)a4 = 0;
    std::wstring::wstring(
      &v48,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
    {
      v43[0] = v17;
      v40 = v15;
      *(_QWORD *)&v42 = v13;
      v21 = (const WCHAR *)&v48;
      if ( v50 >= 8 )
        v21 = (const WCHAR *)v48;
      v41 = (WCHAR *)v21;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v18,
        (int)&unk_1803F8202,
        v19,
        v20,
        (const WCHAR **)&v41,
        (__int64)&v42,
        (__int64)&v40,
        (__int64)v43);
    }
    v22 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v48;
    goto LABEL_14;
  }
  if ( v13 > (unsigned __int64)v17 )
  {
    *(_DWORD *)a4 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring(
      v51,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
    {
      v41 = (WCHAR *)v17;
      *(_QWORD *)&v42 = v15;
      v43[0] = v13;
      v26 = (const WCHAR *)v51;
      if ( v51[3] >= 8uLL )
        v26 = (const WCHAR *)v51[0];
      v40 = v26;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v23,
        (int)&unk_1803F81A1,
        v24,
        v25,
        &v40,
        (__int64)v43,
        (__int64)&v42,
        (__int64)&v41);
    }
    v22 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51;
LABEL_14:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v22);
LABEL_15:
    v10 = 0;
    goto LABEL_36;
  }
  v48 = 0LL;
  v49 = 0LL;
  v27 = 1;
  v28 = *a3;
  if ( (unsigned __int64)((a3[1] - *a3) >> 5) > 1 )
  {
    v29 = 1LL;
    while ( 1 )
    {
      v30 = (char *)std::string::string(v51, 32 * v29 + v28);
      v31 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned __int64,std::string>(
              *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
              v30,
              (__int64)&v48);
      v32 = v31;
      if ( v31 < 0 )
        break;
      v42 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v43, (__int64 *)&v48);
      if ( v13 <= *(_QWORD *)gslp::bytes_to_value<unsigned __int64>(&v42, v33) )
      {
        *(_DWORD *)v41 = v27;
        std::vector<unsigned char>::_Tidy((__int64)&v48);
        goto LABEL_15;
      }
      *((_QWORD *)&v48 + 1) = v48;
      ++v27;
      v28 = *a3;
      v29 = v27;
      if ( v27 >= (unsigned __int64)((a3[1] - *a3) >> 5) )
        goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v31);
    std::vector<unsigned char>::_Tidy((__int64)&v48);
    v10 = v32;
    goto LABEL_36;
  }
LABEL_28:
  std::wstring::wstring(
    v52,
    (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
    *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
  {
    v41 = (WCHAR *)v17;
    *(_QWORD *)&v42 = v40;
    v43[0] = v13;
    v37 = (const WCHAR *)v52;
    if ( v52[3] >= 8uLL )
      v37 = (const WCHAR *)v52[0];
    v40 = v37;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v34,
      (int)&unk_1803F7E4D,
      v35,
      v36,
      &v40,
      (__int64)v43,
      (__int64)&v42,
      (__int64)&v41);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
  std::vector<unsigned char>::_Tidy((__int64)&v48);
  std::vector<unsigned char>::_Tidy((__int64)&v44);
  std::vector<unsigned char>::_Tidy((__int64)&v46);
  return 2147483659LL;
}
