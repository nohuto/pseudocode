/*
 * XREFs of ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18006A9D0
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18009A170 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001C70 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18006B120 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006B450 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18006B50C (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180088F9C (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180150614 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        __int64 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  char v13; // bl
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // r15
  __int64 v19; // rax
  __int16 *appended; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // r8
  const char *v24; // r9
  int v25; // eax
  unsigned __int64 v26; // rdx
  void *v27; // rcx
  __int16 *v28; // r8
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  void **v36; // rax
  void **v37; // rax
  unsigned __int64 v38; // rdx
  _QWORD *v39; // rcx
  _BYTE *v40; // rax
  _BYTE *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  void **v46; // rax
  _QWORD *v47; // rax
  __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  void *v50; // rcx
  void **v51; // rax
  void **v52; // rax
  __m128i v53; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v54; // [rsp+50h] [rbp-B0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  const wchar_t *v56; // [rsp+68h] [rbp-98h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v58; // [rsp+88h] [rbp-78h]
  unsigned __int64 v59; // [rsp+90h] [rbp-70h]
  int v60; // [rsp+98h] [rbp-68h]
  __int64 v61; // [rsp+A0h] [rbp-60h]
  _BYTE v62[8]; // [rsp+B0h] [rbp-50h] BYREF
  void *v63[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v64; // [rsp+C8h] [rbp-38h]
  void *v65[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v66; // [rsp+E8h] [rbp-18h]
  __int16 v67; // [rsp+F8h] [rbp-8h]
  const WCHAR *v68[4]; // [rsp+100h] [rbp+0h] BYREF

  v13 = a6;
  v14 = 0LL;
  *(_QWORD *)&v64 = 0LL;
  *((_QWORD *)&v64 + 1) = 15LL;
  LOBYTE(v63[0]) = 0;
  *(_QWORD *)&v66 = 0LL;
  v15 = 7LL;
  *((_QWORD *)&v66 + 1) = 7LL;
  LOWORD(v65[0]) = 0;
  v67 = 0;
  v62[1] = a3;
  v62[0] = a4;
  v62[2] = a5;
  if ( v63 != (void **)a2 )
  {
    std::string::_Tidy_deallocate(v63);
    *(_OWORD *)v63 = *(_OWORD *)a2;
    v64 = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 15LL;
    *(_BYTE *)a2 = 0;
    v15 = *((_QWORD *)&v66 + 1);
    v14 = v64;
  }
  if ( v65 != (void **)a6 )
  {
    if ( v15 >= 8 )
    {
      v26 = 2 * v15 + 2;
      v27 = v65[0];
      if ( v26 >= 0x1000 )
      {
        v26 += 39LL;
        v27 = (void *)*((_QWORD *)v65[0] - 1);
        if ( (unsigned __int64)((char *)v65[0] - (char *)v27 - 8) > 0x1F )
        {
          v40 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v27, v26);
          goto LABEL_56;
        }
      }
      operator delete(v27, v26);
      v14 = v64;
    }
    *(_OWORD *)v65 = *(_OWORD *)a6;
    v66 = *(_OWORD *)(a6 + 16);
    *(_QWORD *)(a6 + 16) = 0LL;
    *(_QWORD *)(a6 + 24) = 7LL;
    *(_WORD *)a6 = 0;
  }
  LOBYTE(v54) = 1;
  HIBYTE(v54) = a7;
  v67 = v54;
  if ( v14 <= 0x100000 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a9 + 16LL))(a9, v62);
    if ( !*(_QWORD *)(a1 + 7600) )
    {
LABEL_36:
      if ( *((_QWORD *)&v66 + 1) >= 8uLL )
      {
        v38 = 2LL * *((_QWORD *)&v66 + 1) + 2;
        v39 = v65[0];
        v42 = v65[0];
        if ( v38 >= 0x1000 )
          goto LABEL_58;
        goto LABEL_42;
      }
      while ( 1 )
      {
        *(_QWORD *)&v66 = 0LL;
        *((_QWORD *)&v66 + 1) = 7LL;
        LOWORD(v65[0]) = 0;
        if ( *((_QWORD *)&v64 + 1) < 0x10uLL )
          return v13;
        v38 = *((_QWORD *)&v64 + 1) + 1LL;
        v39 = v63[0];
        v40 = v63[0];
        if ( (unsigned __int64)(*((_QWORD *)&v64 + 1) + 1LL) < 0x1000 )
          goto LABEL_39;
LABEL_56:
        v38 += 39LL;
        v39 = (_QWORD *)*(v39 - 1);
        if ( (unsigned __int64)(v40 - (_BYTE *)v39 - 8) <= 0x1F )
        {
LABEL_39:
          operator delete(v39, v38);
          return v13;
        }
        do
        {
          v42 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v39, v38);
          __debugbreak();
LABEL_58:
          v38 += 39LL;
          v39 = (_QWORD *)*(v39 - 1);
        }
        while ( (unsigned __int64)(v42 - (_BYTE *)v39 - 8) > 0x1F );
LABEL_42:
        operator delete(v39, v38);
      }
    }
    if ( !qword_1804040C0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      qword_1804040C0 = (__int64)SystemTimeAsFileTime;
    }
    std::wstring::wstring(Src, &LocaleName);
    v60 = 0x200000;
    v61 = 0LL;
    v18 = (_QWORD *)(a1 + 7584);
    v19 = v18[2];
    if ( v18[3] >= 8uLL )
      v18 = (_QWORD *)*v18;
    v53.m128i_i64[0] = (__int64)v18;
    v53.m128i_i64[1] = v19;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v53, v16, v17);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\Asimov", v21, v22);
    if ( a11 )
    {
      v53.m128i_i64[0] = (__int64)L"%d";
      v53.m128i_i64[1] = 2LL;
      Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(Src);
      v25 = dword_1804040B0;
    }
    else
    {
      if ( !a10 )
      {
LABEL_19:
        LOBYTE(v68[0]) = 1;
        *(_DWORD *)((char *)v68 + 2) = 1;
        HIWORD(v68[0]) = 48;
        LOBYTE(v56) = 1;
        *(_DWORD *)((char *)&v56 + 2) = 2;
        HIWORD(v56) = 32;
        LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 1;
        *(DWORD *)((char *)&SystemTimeAsFileTime.dwLowDateTime + 2) = 1;
        HIWORD(SystemTimeAsFileTime.dwHighDateTime) = 48;
        v53.m128i_i8[0] = 1;
        *(__int32 *)((char *)v53.m128i_i32 + 2) = 2;
        v53.m128i_i16[3] = 32;
        v28 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"Event_", v23, v24);
        switch ( WORD1(v68[0]) )
        {
          case 1:
            v28[17] = HIWORD(v68[0]);
            break;
          case 2:
            *((_QWORD *)v28 + 5) = 0LL;
            break;
          case 0:
            v28[16] = WORD2(v68[0]);
            break;
        }
        switch ( WORD1(v56) )
        {
          case 1:
            v28[17] = HIWORD(v56);
            break;
          case 2:
            *((_QWORD *)v28 + 5) = 20LL;
            break;
          case 0:
            v28[16] = WORD2(v56);
            break;
        }
        v29 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v28);
        v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"_", v30, v31);
        switch ( HIWORD(SystemTimeAsFileTime.dwLowDateTime) )
        {
          case 1:
            v32[17] = HIWORD(SystemTimeAsFileTime.dwHighDateTime);
            break;
          case 2:
            *((_QWORD *)v32 + 5) = 0LL;
            break;
          case 0:
            v32[16] = SystemTimeAsFileTime.dwHighDateTime;
            break;
        }
        switch ( v53.m128i_i16[1] )
        {
          case 1:
            v32[17] = v53.m128i_i16[3];
            break;
          case 2:
            *((_QWORD *)v32 + 5) = 9LL;
            break;
          case 0:
            v32[16] = v53.m128i_i16[2];
            break;
        }
        ++dword_1804040B8;
        v33 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v32);
        Microsoft::Diagnostics::WideStringStream::operator<<(v33, L".event", v34, v35);
        v36 = v63;
        if ( *((_QWORD *)&v64 + 1) >= 0x10uLL )
          v36 = (void **)v63[0];
        v53.m128i_i64[0] = (__int64)v36;
        v53.m128i_i64[1] = v64;
        v37 = Src;
        if ( v59 >= 8 )
          v37 = (void **)Src[0];
        v68[0] = (const WCHAR *)v37;
        v68[1] = v58;
        Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v68, &v53);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        goto LABEL_36;
      }
      v53.m128i_i64[0] = (__int64)L"%d";
      v53.m128i_i64[1] = 2LL;
      Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(Src);
      v25 = dword_1804040B4;
    }
    dword_1804040B8 = v25;
    goto LABEL_19;
  }
  std::string::substr(v63, Src, 0LL, 4096LL);
  if ( a8 )
  {
    v46 = Src;
    if ( v59 >= 0x10 )
      v46 = (void **)Src[0];
    v53.m128i_i64[0] = (__int64)v46;
    v53.m128i_i64[1] = (__int64)v58;
    v47 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v68, &v53);
    v48 = v47[2];
    if ( v47[3] >= 8uLL )
      v47 = (_QWORD *)*v47;
    v53.m128i_i64[0] = (__int64)v47;
    v53.m128i_i64[1] = v48;
    Microsoft::Diagnostics::HeartBeat::SetLastInvalidEventSizeOffender(a8, &v53);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  }
  if ( (unsigned int)dword_1803FB270 > 4 )
    goto LABEL_62;
  while ( v59 >= 0x10 )
  {
    v49 = v59 + 1;
    v50 = Src[0];
    if ( v59 + 1 < 0x1000
      || (v49 = v59 + 40,
          v50 = (void *)*((_QWORD *)Src[0] - 1),
          (unsigned __int64)((char *)Src[0] - (char *)v50 - 8) <= 0x1F) )
    {
      operator delete(v50, v49);
      break;
    }
    _o__invalid_parameter_noinfo_noreturn(v50, v49);
LABEL_62:
    if ( (qword_1803FB280 & 0x1000) != 0 && (qword_1803FB288 & 0x1000) == qword_1803FB288 )
    {
      SystemTimeAsFileTime = (_FILETIME)v64;
      v51 = Src;
      if ( v59 >= 0x10 )
        v51 = (void **)Src[0];
      v56 = (const wchar_t *)v51;
      v52 = v65;
      if ( *((_QWORD *)&v66 + 1) >= 8uLL )
        v52 = (void **)v65[0];
      v68[0] = (const WCHAR *)v52;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        v43,
        (int)&unk_18039A391,
        v44,
        v45,
        v68,
        &v56,
        (__int64)&SystemTimeAsFileTime);
    }
  }
  v58 = 0LL;
  v59 = 15LL;
  LOBYTE(Src[0]) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v63);
  return 0;
}
