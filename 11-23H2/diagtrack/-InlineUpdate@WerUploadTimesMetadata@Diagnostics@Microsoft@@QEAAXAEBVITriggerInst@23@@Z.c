/*
 * XREFs of ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002121C
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$_Emplace_back_internal@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x1800210EC (--$_Emplace_back_internal@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800211A4 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180021838 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1800226E0 (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180053154 (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  const wchar_t *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r8
  const wchar_t *v8; // rsi
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rbx
  char v13; // al
  char v14; // r10
  __int64 v15; // r11
  int v16; // ecx
  ULONGLONG TickCount64; // rdi
  _QWORD *v18; // rcx
  int v19; // ebx
  __int64 v20; // r8
  _QWORD *v21; // rcx
  int v22; // esi
  __int64 v23; // r8
  int v24; // r8d
  int v25; // r9d
  const char *v26; // r9
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  int v29; // [rsp+20h] [rbp-D8h]
  const wchar_t *v30; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C0h]
  const wchar_t *v32; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B0h]
  __int128 v34; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v35[2]; // [rsp+60h] [rbp-98h] BYREF
  const wchar_t *v36; // [rsp+70h] [rbp-88h] BYREF
  __int64 v37; // [rsp+78h] [rbp-80h]
  _BYTE v38[16]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v39[2]; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 v40; // [rsp+A0h] [rbp-58h]
  unsigned __int64 v41; // [rsp+A8h] [rbp-50h]
  _BYTE v42[32]; // [rsp+B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v38, (__int64)this + 160);
    Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
    v4 = (const wchar_t *)((char *)a2 + 16);
    v36 = L"data";
    v37 = 4LL;
    v32 = v4;
    LODWORD(v33) = 0;
    JsonBuilder::find<>(v4, v35, &v32, &v36);
    v32 = L"Protocol";
    v33 = 8LL;
    JsonBuilder::find<>(v4, &v36, v35, &v32);
    v5 = (unsigned int)v37;
    if ( !(_DWORD)v37 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x34,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v29);
    v32 = L"Stage";
    v33 = 5LL;
    JsonBuilder::find<>(v4, &v34, v35, &v32);
    v6 = DWORD2(v34);
    if ( !DWORD2(v34) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x37,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v29);
    v32 = L"TransportHr";
    v33 = 11LL;
    JsonBuilder::find<>(v4, &v30, v35, &v32);
    if ( !(_DWORD)v31 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v29);
    v7 = *(_QWORD *)v36 + 4 * v5;
    if ( *(_BYTE *)(v7 + 7) == 0xF5 )
    {
      v27 = (unsigned __int64)*(unsigned int *)(v7 + 8) >> 1;
      v32 = (const wchar_t *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
      v33 = v27;
      v9 = 0;
      v8 = v32;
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
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v29);
    v10 = *(_QWORD *)v34 + 4 * v6;
    if ( *(_BYTE *)(v10 + 7) == 0xF5 )
    {
      v28 = (unsigned __int64)*(unsigned int *)(v10 + 8) >> 1;
      *(_QWORD *)&v34 = v10 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v10 + 4) & 0xFFFFFF) + 15) >> 2);
      *((_QWORD *)&v34 + 1) = v28;
      v13 = 0;
      v12 = *((_QWORD *)&v34 + 1);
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
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v29);
    if ( (unsigned __int8)JsonImplementType<__int64>::ConvertTo(*(_QWORD *)v30 + 4LL * (unsigned int)v31, v35)
      && (v16 = v35[0], (unsigned __int64)(v35[0] + 0x80000000LL) <= 0xFFFFFFFF) )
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
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v29);
    if ( v16 )
    {
      std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v38);
    }
    else
    {
      std::wstring::wstring(v39, v8, v15);
      std::wstring::wstring(v42, v11, v12);
      TickCount64 = GetTickCount64();
      v35[0] = TickCount64;
      v18 = v39;
      if ( v41 >= 8 )
        v18 = (_QWORD *)v39[0];
      v19 = v40;
      v20 = 6LL;
      if ( v40 <= 6 )
        v20 = v40;
      if ( !(unsigned int)_o__wcsnicmp(v18, L"Watson", v20) && v19 == 6 )
      {
        v30 = L"cab-upload";
        v31 = 10LL;
        v34 = *(_OWORD *)std::wstring::operator std::wstring_view(v42, &v32);
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v30) )
          goto LABEL_48;
        v30 = L"uploadcompleted";
        v31 = 15LL;
        v34 = *(_OWORD *)std::wstring::operator std::wstring_view(v42, &v32);
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v30) )
          goto LABEL_48;
      }
      v21 = v39;
      if ( v41 >= 8 )
        v21 = (_QWORD *)v39[0];
      v22 = v40;
      v23 = 3LL;
      if ( v40 <= 3 )
        v23 = v40;
      if ( !(unsigned int)_o__wcsnicmp(v21, L"OCA", v23) && v22 == 3 )
      {
        v30 = aData;
        v31 = 12LL;
        v34 = *(_OWORD *)std::wstring::operator std::wstring_view(v42, &v32);
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v30)
          || (v30 = L"uploadcompleted",
              v31 = 15LL,
              v34 = *(_OWORD *)std::wstring::operator std::wstring_view(v42, &v32),
              !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v30)) )
        {
LABEL_48:
          std::deque<unsigned __int64>::_Emplace_back_internal<unsigned __int64 const &>((__int64)this + 320, v35);
          TickCount64 = v35[0];
        }
      }
      if ( (unsigned int)dword_18044C298 > 5
        && (qword_18044C2A8 & 0x402) != 0
        && (qword_18044C2B0 & 0x402) == qword_18044C2B0 )
      {
        v35[0] = TickCount64;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          (unsigned int)&dword_18044C298,
          (unsigned int)&unk_1803EA6C8,
          v24,
          v25,
          (__int64)v35);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
      std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v38);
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
