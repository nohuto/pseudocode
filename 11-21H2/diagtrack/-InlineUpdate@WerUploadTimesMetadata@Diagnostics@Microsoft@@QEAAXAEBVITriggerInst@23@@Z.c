/*
 * XREFs of ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800E2C10
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BCC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x1800E32A0 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1800E412C (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E4664 (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800E46F4 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Emplace_back_internal@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x18014FE8C (--$_Emplace_back_internal@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r8
  const void *v8; // rsi
  char v9; // al
  __int64 v10; // r8
  const void *v11; // rdi
  unsigned __int64 v12; // rbx
  char v13; // al
  char v14; // r10
  unsigned __int64 v15; // r11
  int v16; // ecx
  ULONGLONG TickCount64; // rbx
  _QWORD *v18; // rcx
  int v19; // edi
  __int64 v20; // r8
  _QWORD *v21; // rcx
  int v22; // esi
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r9
  const char *v26; // r9
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  int v33; // [rsp+20h] [rbp-D8h]
  _QWORD *v34; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int64 v35; // [rsp+38h] [rbp-C0h]
  const wchar_t *v36; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B0h]
  __m128i v38; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v39[2]; // [rsp+60h] [rbp-98h] BYREF
  __m128i v40; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v41[16]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v42[2]; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 v43; // [rsp+A0h] [rbp-58h]
  unsigned __int64 v44; // [rsp+A8h] [rbp-50h]
  _QWORD v45[2]; // [rsp+B0h] [rbp-48h] BYREF
  unsigned __int64 v46; // [rsp+C0h] [rbp-38h]
  unsigned __int64 v47; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(v41, (char *)this + 160);
    Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
    v4 = (__int64 *)((char *)a2 + 8);
    v40.m128i_i64[0] = (__int64)L"data";
    v40.m128i_i64[1] = 4LL;
    v38.m128i_i64[0] = (__int64)v4;
    v38.m128i_i32[2] = 0;
    JsonBuilder::find<>(v4, (__int64)v39, (__int64)&v38, &v40);
    v38.m128i_i64[0] = (__int64)L"Protocol";
    v38.m128i_i64[1] = 8LL;
    JsonBuilder::find<>(v4, (__int64)&v40, (__int64)v39, &v38);
    v5 = v40.m128i_u32[2];
    if ( !v40.m128i_i32[2] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x34,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v33);
    v38.m128i_i64[0] = (__int64)L"Stage";
    v38.m128i_i64[1] = 5LL;
    JsonBuilder::find<>(v4, (__int64)&v34, (__int64)v39, &v38);
    v6 = (unsigned int)v35;
    if ( !(_DWORD)v35 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x37,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v33);
    v38.m128i_i64[0] = (__int64)L"TransportHr";
    v38.m128i_i64[1] = 11LL;
    JsonBuilder::find<>(v4, (__int64)&v36, (__int64)v39, &v38);
    if ( !(_DWORD)v37 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v33);
    v7 = *(_QWORD *)v40.m128i_i64[0] + 4 * v5;
    if ( *(_BYTE *)(v7 + 7) == 0xF5 )
    {
      v28 = (unsigned __int64)*(unsigned int *)(v7 + 8) >> 1;
      v38.m128i_i64[0] = v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2);
      v38.m128i_i64[1] = v28;
      v9 = 0;
      v8 = (const void *)v38.m128i_i64[0];
    }
    else
    {
      v8 = 0LL;
      v9 = 1;
    }
    if ( v9 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x40,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v33);
    v10 = *v34 + 4 * v6;
    if ( *(_BYTE *)(v10 + 7) == 0xF5 )
    {
      v27 = (unsigned __int64)*(unsigned int *)(v10 + 8) >> 1;
      v34 = (_QWORD *)(v10 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v10 + 4) & 0xFFFFFF) + 15) >> 2));
      v35 = v27;
      v13 = 0;
      v12 = v35;
      v11 = v34;
    }
    else
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 1;
    }
    if ( v13 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v33);
    if ( (unsigned __int8)JsonImplementType<__int64>::ConvertTo(*(_QWORD *)v36 + 4LL * (unsigned int)v37, v39)
      && (v16 = v39[0], (unsigned __int64)(v39[0] + 0x80000000LL) <= 0xFFFFFFFF) )
    {
      v14 = 0;
    }
    else
    {
      v16 = 0;
    }
    if ( v14 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x42,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v33);
    if ( v16 )
    {
      std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v41);
    }
    else
    {
      std::wstring::wstring(v45, v8, v15);
      std::wstring::wstring(v42, v11, v12);
      TickCount64 = GetTickCount64();
      v39[0] = TickCount64;
      v18 = v45;
      if ( v47 >= 8 )
        v18 = (_QWORD *)v45[0];
      v19 = v46;
      v20 = v46;
      if ( v46 > 6 )
        v20 = 6LL;
      if ( !(unsigned int)_o__wcsnicmp(v18, L"Watson", v20) && v19 == 6 )
      {
        v36 = L"cab-upload";
        v37 = 10LL;
        v29 = v42;
        if ( v44 >= 8 )
          v29 = (_QWORD *)v42[0];
        v34 = v29;
        v35 = v43;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v36) )
          goto LABEL_56;
        v36 = L"uploadcompleted";
        v37 = 15LL;
        v30 = v42;
        if ( v44 >= 8 )
          v30 = (_QWORD *)v42[0];
        v34 = v30;
        v35 = v43;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v36) )
          goto LABEL_56;
      }
      v21 = v45;
      if ( v47 >= 8 )
        v21 = (_QWORD *)v45[0];
      v22 = v46;
      v23 = v46;
      if ( v46 > 3 )
        v23 = 3LL;
      if ( !(unsigned int)_o__wcsnicmp(v21, L"OCA", v23) && v22 == 3 )
      {
        v36 = aData;
        v37 = 12LL;
        v31 = v42;
        if ( v44 >= 8 )
          v31 = (_QWORD *)v42[0];
        v34 = v31;
        v35 = v43;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v36) )
          goto LABEL_56;
        v36 = L"uploadcompleted";
        v37 = 15LL;
        v32 = v42;
        if ( v44 >= 8 )
          v32 = (_QWORD *)v42[0];
        v34 = v32;
        v35 = v43;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v36) )
        {
LABEL_56:
          std::deque<unsigned __int64>::_Emplace_back_internal<unsigned __int64 const &>((char *)this + 320, v39);
          TickCount64 = v39[0];
        }
      }
      if ( (unsigned int)dword_1803FB270 > 5
        && (qword_1803FB280 & 0x402) != 0
        && (qword_1803FB288 & 0x402) == qword_1803FB288 )
      {
        v39[0] = TickCount64;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          (__int64)&dword_1803FB270,
          byte_1803A3450,
          v24,
          v25,
          (__int64)v39);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
      std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v41);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v26);
  }
}
