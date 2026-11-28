/*
 * XREFs of ??$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x180299F8C
 * Callers:
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18029F228 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$01@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$01@@44@Z @ 0x18000BBC8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$01@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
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
 *     ??$ConvertJsonTypeStringToByteArray@GV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18029848C (--$ConvertJsonTypeStringToByteArray@GV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??$bytes_to_value@G@gslp@@YAAEBGV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029DBE8 (--$bytes_to_value@G@gslp@@YAAEBGV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<unsigned short>(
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
  unsigned __int16 v13; // r15
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // r12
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
  unsigned __int16 v37; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v38; // [rsp+42h] [rbp-BEh] BYREF
  _WORD v39[2]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR *v40; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v41; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v42; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h]
  __int128 v44; // [rsp+78h] [rbp-88h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h]
  _QWORD v46[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v47; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v49; // [rsp+C8h] [rbp-38h]
  _QWORD v50[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v51[4]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v40 = a4;
  if ( (((*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) ^ (a3[1] - *a3)) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAE9,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v36);
  v44 = 0LL;
  v45 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v8 = std::string::string(&v47, *a3);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned short,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         (__int64)v8,
         (__int64)&v44);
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
    std::vector<unsigned char>::_Tidy((__int64)&v42);
    std::vector<unsigned char>::_Tidy((__int64)&v44);
    return v10;
  }
  v12 = std::string::string(&v47, a3[1] - 32);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned short,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         (__int64)v12,
         (__int64)&v42);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2797LL;
    goto LABEL_6;
  }
  v13 = *(_WORD *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  v41 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v50, (__int64 *)&v44);
  v37 = *(_WORD *)gslp::bytes_to_value<unsigned short>(&v41);
  v14 = v37;
  v41 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v50, (__int64 *)&v42);
  v15 = *(_WORD *)gslp::bytes_to_value<unsigned short>(&v41);
  if ( v13 <= v37 )
  {
    *(_DWORD *)a4 = 0;
    std::wstring::wstring(
      &v47,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      v38 = v15;
      v37 = v14;
      v39[0] = v13;
      v19 = (const WCHAR *)&v47;
      if ( v49 >= 8 )
        v19 = (const WCHAR *)v47;
      v40 = (WCHAR *)v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
        v16,
        (int)&unk_1803F4C21,
        v17,
        v18,
        (const WCHAR **)&v40,
        (__int64)v39,
        (__int64)&v37,
        (__int64)&v38);
    }
    v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47;
    goto LABEL_14;
  }
  if ( v13 > v15 )
  {
    *(_DWORD *)a4 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring(
      v50,
      (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      v39[0] = v15;
      v38 = v14;
      v37 = v13;
      v24 = (const WCHAR *)v50;
      if ( v50[3] >= 8uLL )
        v24 = (const WCHAR *)v50[0];
      v40 = (WCHAR *)v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
        v21,
        (int)&unk_1803F4BC0,
        v22,
        v23,
        (const WCHAR **)&v40,
        (__int64)&v37,
        (__int64)&v38,
        (__int64)v39);
    }
    v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50;
LABEL_14:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v20);
LABEL_15:
    v10 = 0;
    goto LABEL_36;
  }
  v47 = 0LL;
  v48 = 0LL;
  v25 = 1;
  v26 = *a3;
  if ( (unsigned __int64)((a3[1] - *a3) >> 5) > 1 )
  {
    v27 = 1LL;
    while ( 1 )
    {
      v28 = std::string::string(v46, 32 * v27 + v26);
      v29 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned short,std::string>(
              *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
              (__int64)v28,
              (__int64)&v47);
      v30 = v29;
      if ( v29 < 0 )
        break;
      v41 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v50, (__int64 *)&v47);
      if ( v13 <= *(_WORD *)gslp::bytes_to_value<unsigned short>(&v41) )
      {
        *(_DWORD *)v40 = v25;
        std::vector<unsigned char>::_Tidy((__int64)&v47);
        goto LABEL_15;
      }
      *((_QWORD *)&v47 + 1) = v47;
      ++v25;
      v26 = *a3;
      v27 = v25;
      if ( v25 >= (unsigned __int64)((a3[1] - *a3) >> 5) )
        goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1A,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v29);
    std::vector<unsigned char>::_Tidy((__int64)&v47);
    v10 = v30;
    goto LABEL_36;
  }
LABEL_28:
  std::wstring::wstring(
    v51,
    (const void *)(**(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL)),
    *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
  {
    v39[0] = v15;
    v38 = v37;
    v37 = v13;
    v34 = (const WCHAR *)v51;
    if ( v51[3] >= 8uLL )
      v34 = (const WCHAR *)v51[0];
    v40 = (WCHAR *)v34;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
      v31,
      (int)&unk_1803F4E57,
      v32,
      v33,
      (const WCHAR **)&v40,
      (__int64)&v37,
      (__int64)&v38,
      (__int64)v39);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  std::vector<unsigned char>::_Tidy((__int64)&v47);
  std::vector<unsigned char>::_Tidy((__int64)&v42);
  std::vector<unsigned char>::_Tidy((__int64)&v44);
  return 2147483659LL;
}
