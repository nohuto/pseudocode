/*
 * XREFs of ??$GetRangeBucketToUpdate@N@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802CE8B4
 * Callers:
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x1802D0C38 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@44@Z @ 0x18000841C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180016188 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18001624C (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$bytes_to_value@_K@gslp@@YAAEB_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180121EF8 (--$bytes_to_value@_K@gslp@@YAAEB_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$ConvertJsonTypeStringToByteArray@NV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CC54C (--$ConvertJsonTypeStringToByteArray@NV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<double>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  _QWORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  double v13; // xmm6_8
  double v14; // xmm8_8
  double v15; // xmm7_8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int i; // ebx
  _QWORD *v24; // rax
  int v25; // eax
  int v26; // r14d
  __int64 v27; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // [rsp+20h] [rbp-E0h]
  __int128 v33; // [rsp+40h] [rbp-C0h] BYREF
  double v34; // [rsp+50h] [rbp-B0h] BYREF
  double v35; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v36[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int128 v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+98h] [rbp-68h]
  __int128 v41; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-50h]
  _BYTE v43[32]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v44[32]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v45[32]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v46[32]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( *(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56) != *(_QWORD *)(a3 + 8) - *(_QWORD *)a3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2961LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v32);
  v41 = 0LL;
  v42 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v8 = (_QWORD *)std::string::string((__int64)v44, *(_QWORD **)a3);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v8,
         (__int64)&v41);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2964LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v9);
LABEL_29:
    std::vector<unsigned char>::_Tidy((__int64)&v39);
    std::vector<unsigned char>::_Tidy((__int64)&v41);
    return v10;
  }
  v12 = (_QWORD *)std::string::string((__int64)v44, (_QWORD *)(*(_QWORD *)(a3 + 8) - 32LL));
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v12,
         (__int64)&v39);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2965LL;
    goto LABEL_7;
  }
  v13 = *(double *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  v33 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>((__int64)v36, (__int64 *)&v41);
  v14 = *(double *)gslp::bytes_to_value<unsigned __int64>(&v33);
  v33 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>((__int64)v36, (__int64 *)&v39);
  v15 = *(double *)gslp::bytes_to_value<unsigned __int64>(&v33);
  if ( v14 >= v13 )
  {
    *a4 = 0;
    std::wstring::wstring((__int64)v45, **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL));
    if ( (unsigned int)dword_180466348 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_180466348, 1LL) )
      {
        v34 = v15;
        v35 = v14;
        *(double *)v36 = v13;
        *(_QWORD *)&v33 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v45);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v16,
          (__int64)&unk_18040C7D4,
          v17,
          v18,
          (const WCHAR **)&v33,
          (__int64)v36,
          (__int64)&v35,
          (__int64)&v34);
      }
    }
    v19 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45;
    goto LABEL_13;
  }
  if ( v13 > v15 )
  {
    *a4 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring((__int64)v44, **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL));
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
    {
      *(double *)&v33 = v15;
      *(double *)v36 = v14;
      v35 = v13;
      v34 = COERCE_DOUBLE(std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v44));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v20,
        (__int64)&unk_18040C835,
        v21,
        v22,
        (const WCHAR **)&v34,
        (__int64)&v35,
        (__int64)v36,
        (__int64)&v33);
    }
    v19 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44;
LABEL_13:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v19);
LABEL_14:
    v10 = 0;
    goto LABEL_29;
  }
  v37 = 0LL;
  v38 = 0LL;
  for ( i = 1; i < (unsigned __int64)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 5); ++i )
  {
    v24 = (_QWORD *)std::string::string((__int64)v43, (_QWORD *)(*(_QWORD *)a3 + 32LL * i));
    v25 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
            *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
            v24,
            (__int64)&v37);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBC2,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v25);
      std::vector<unsigned char>::_Tidy((__int64)&v37);
      v10 = v26;
      goto LABEL_29;
    }
    v33 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>((__int64)v36, (__int64 *)&v37);
    if ( *(double *)gslp::bytes_to_value<unsigned __int64>(&v33) >= v13 )
    {
      *a4 = i;
      std::vector<unsigned char>::_Tidy((__int64)&v37);
      goto LABEL_14;
    }
    v27 = *((_QWORD *)&v37 + 1);
    if ( (_QWORD)v37 != *((_QWORD *)&v37 + 1) )
      v27 = v37;
    *((_QWORD *)&v37 + 1) = v27;
  }
  std::wstring::wstring((__int64)v46, **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL));
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
  {
    *(double *)&v33 = v15;
    *(double *)v36 = v14;
    v35 = v13;
    v34 = COERCE_DOUBLE(std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v46));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v29,
      (__int64)&unk_18040C5A6,
      v30,
      v31,
      (const WCHAR **)&v34,
      (__int64)&v35,
      (__int64)v36,
      (__int64)&v33);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
  std::vector<unsigned char>::_Tidy((__int64)&v37);
  std::vector<unsigned char>::_Tidy((__int64)&v39);
  std::vector<unsigned char>::_Tidy((__int64)&v41);
  return 2147483659LL;
}
