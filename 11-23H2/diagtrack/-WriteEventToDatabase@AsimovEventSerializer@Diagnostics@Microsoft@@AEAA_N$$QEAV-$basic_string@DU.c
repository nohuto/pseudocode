/*
 * XREFs of ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18001B510
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800C1FBC (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001200 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJ.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18001A134 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18001BCB0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18001BFE0 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180040628 (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180159FB4 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
        _QWORD *a1,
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
  unsigned __int64 v16; // rdx
  void *v17; // rcx
  const wchar_t *v18; // rcx
  __int64 v19; // rax
  void *appended; // rax
  int v21; // eax
  __int64 v22; // r8
  void *v23; // rax
  __int64 v24; // rax
  void *v25; // rax
  void **v26; // rax
  void **v27; // rax
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rcx
  _BYTE *v30; // rax
  _BYTE *v31; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  void **v36; // rax
  const wchar_t **v37; // rax
  const wchar_t *v38; // rdx
  __int64 v39; // rax
  unsigned __int64 v40; // rdx
  void *v41; // rcx
  _BYTE *v42; // rax
  unsigned __int64 v43; // rdx
  void *v44; // rcx
  void **v45; // rax
  void **v46; // rax
  const wchar_t *v47; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+48h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v50; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v51[8]; // [rsp+70h] [rbp-90h] BYREF
  void *v52[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v53; // [rsp+88h] [rbp-78h]
  void *v54[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v55; // [rsp+A8h] [rbp-58h]
  __int16 dwLowDateTime; // [rsp+B8h] [rbp-48h]
  void *Src[2]; // [rsp+C0h] [rbp-40h] BYREF
  void *v58; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v59; // [rsp+D8h] [rbp-28h]
  int v60; // [rsp+E0h] [rbp-20h]
  __int64 v61; // [rsp+E8h] [rbp-18h]
  void *v62[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v63; // [rsp+108h] [rbp+8h]

  v13 = a6;
  v14 = 0LL;
  *(_QWORD *)&v53 = 0LL;
  *((_QWORD *)&v53 + 1) = 15LL;
  v52[0] = 0LL;
  v54[0] = 0LL;
  *(_QWORD *)&v55 = 0LL;
  v15 = 7LL;
  *((_QWORD *)&v55 + 1) = 7LL;
  dwLowDateTime = 0;
  v51[1] = a3;
  v51[0] = a4;
  v51[2] = a5;
  if ( v52 != (void **)a2 )
  {
    std::string::_Tidy_deallocate(v52);
    *(_OWORD *)v52 = *(_OWORD *)a2;
    v53 = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 15LL;
    *(_BYTE *)a2 = 0;
    v15 = *((_QWORD *)&v55 + 1);
    v14 = v53;
  }
  if ( v54 == (void **)a6 )
    goto LABEL_8;
  if ( v15 < 8 )
  {
LABEL_7:
    *(_OWORD *)v54 = *(_OWORD *)a6;
    v55 = *(_OWORD *)(a6 + 16);
    *(_QWORD *)(a6 + 16) = 0LL;
    *(_QWORD *)(a6 + 24) = 7LL;
    *(_WORD *)a6 = 0;
LABEL_8:
    LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 1;
    BYTE1(SystemTimeAsFileTime.dwLowDateTime) = a7;
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    if ( v14 <= 0x100000 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a9 + 16LL))(a9, v51);
      if ( !a1[971] )
      {
LABEL_36:
        if ( *((_QWORD *)&v55 + 1) < 8uLL )
          goto LABEL_39;
        v28 = 2LL * *((_QWORD *)&v55 + 1) + 2;
        v29 = v54[0];
        v30 = v54[0];
        if ( v28 >= 0x1000 )
          goto LABEL_60;
        goto LABEL_38;
      }
      if ( !qword_1804553D0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        qword_1804553D0 = (__int64)SystemTimeAsFileTime;
      }
      std::wstring::wstring(Src, &LocaleName);
      v60 = 0x200000;
      v61 = 0LL;
      v18 = (const wchar_t *)(a1 + 969);
      if ( a1[972] >= 8uLL )
        v18 = (const wchar_t *)a1[969];
      v19 = a1[971];
      v47 = v18;
      v48 = v19;
      appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended);
      if ( a11 )
      {
        v47 = L"%d";
        v48 = 2LL;
        Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(Src);
        v21 = dword_1804553C8;
      }
      else
      {
        if ( !a10 )
        {
LABEL_19:
          LOBYTE(v62[0]) = 1;
          *(_DWORD *)((char *)v62 + 2) = 1;
          HIWORD(v62[0]) = 48;
          LOBYTE(v50) = 1;
          *(_DWORD *)((char *)&v50 + 2) = 2;
          HIWORD(v50) = 32;
          LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 1;
          *(DWORD *)((char *)&SystemTimeAsFileTime.dwLowDateTime + 2) = 1;
          HIWORD(SystemTimeAsFileTime.dwHighDateTime) = 48;
          LOBYTE(v47) = 1;
          *(_DWORD *)((char *)&v47 + 2) = 2;
          HIWORD(v47) = 32;
          v22 = Microsoft::Diagnostics::WideStringStream::operator<<(Src);
          switch ( WORD1(v62[0]) )
          {
            case 1:
              *(_WORD *)(v22 + 34) = HIWORD(v62[0]);
              break;
            case 2:
              *(_QWORD *)(v22 + 40) = 0LL;
              break;
            case 0:
              *(_WORD *)(v22 + 32) = WORD2(v62[0]);
              break;
          }
          switch ( WORD1(v50) )
          {
            case 1:
              *(_WORD *)(v22 + 34) = HIWORD(v50);
              break;
            case 2:
              *(_QWORD *)(v22 + 40) = 20LL;
              break;
            case 0:
              *(_WORD *)(v22 + 32) = WORD2(v50);
              break;
          }
          v23 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((void *)v22);
          v24 = Microsoft::Diagnostics::WideStringStream::operator<<(v23);
          switch ( HIWORD(SystemTimeAsFileTime.dwLowDateTime) )
          {
            case 1:
              *(_WORD *)(v24 + 34) = HIWORD(SystemTimeAsFileTime.dwHighDateTime);
              break;
            case 2:
              *(_QWORD *)(v24 + 40) = 0LL;
              break;
            case 0:
              *(_WORD *)(v24 + 32) = SystemTimeAsFileTime.dwHighDateTime;
              break;
          }
          switch ( WORD1(v47) )
          {
            case 1:
              *(_WORD *)(v24 + 34) = HIWORD(v47);
              break;
            case 2:
              *(_QWORD *)(v24 + 40) = 9LL;
              break;
            case 0:
              *(_WORD *)(v24 + 32) = WORD2(v47);
              break;
          }
          ++dword_1804553CC;
          v25 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((void *)v24);
          Microsoft::Diagnostics::WideStringStream::operator<<(v25);
          v26 = v52;
          if ( *((_QWORD *)&v53 + 1) >= 0x10uLL )
            v26 = (void **)v52[0];
          v47 = (const wchar_t *)v26;
          v48 = v53;
          v27 = Src;
          if ( v59 >= 8 )
            v27 = (void **)Src[0];
          v62[0] = v27;
          v62[1] = v58;
          Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((__int64)v62, (__int64)&v47);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          goto LABEL_36;
        }
        v47 = L"%d";
        v48 = 2LL;
        Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(Src);
        v21 = dword_1804553C4;
      }
      dword_1804553CC = v21;
      goto LABEL_19;
    }
    std::string::substr(v52, Src, 0LL, 4096LL);
    if ( !a8 )
      goto LABEL_51;
    v36 = Src;
    if ( v59 >= 0x10 )
      v36 = (void **)Src[0];
    v47 = (const wchar_t *)v36;
    v48 = (__int64)v58;
    v37 = (const wchar_t **)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v62, &v47);
    v38 = (const wchar_t *)v37;
    if ( (unsigned __int64)v37[3] >= 8 )
      v38 = *v37;
    v39 = (__int64)v37[2];
    v47 = v38;
    v48 = v39;
    Microsoft::Diagnostics::HeartBeat::SetLastInvalidEventSizeOffender(a8, &v47);
    if ( v63 < 8 )
      goto LABEL_51;
    v40 = 2 * v63 + 2;
    v41 = v62[0];
    v42 = v62[0];
    if ( v40 >= 0x1000 )
      goto LABEL_64;
    while ( 1 )
    {
      operator delete(v41, v40);
LABEL_51:
      if ( (unsigned int)dword_18044C298 > 4 )
      {
LABEL_66:
        if ( (qword_18044C2A8 & 0x1000) != 0 && (qword_18044C2B0 & 0x1000) == qword_18044C2B0 )
        {
          SystemTimeAsFileTime = (_FILETIME)v53;
          v45 = Src;
          if ( v59 >= 0x10 )
            v45 = (void **)Src[0];
          v50 = (const wchar_t *)v45;
          v46 = v54;
          if ( *((_QWORD *)&v55 + 1) >= 8uLL )
            v46 = (void **)v54[0];
          v62[0] = v46;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
            v33,
            (int)&unk_1803E0646,
            v34,
            v35,
            (const WCHAR **)v62,
            &v50,
            (__int64)&SystemTimeAsFileTime);
        }
      }
      if ( v59 < 0x10 )
      {
LABEL_55:
        v58 = 0LL;
        v59 = 15LL;
        LOBYTE(Src[0]) = 0;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v52);
        return 0;
      }
      v43 = v59 + 1;
      v44 = Src[0];
      if ( v59 + 1 < 0x1000
        || (v43 = v59 + 40,
            v44 = (void *)*((_QWORD *)Src[0] - 1),
            (unsigned __int64)((char *)Src[0] - (char *)v44 - 8) <= 0x1F) )
      {
        operator delete(v44, v43);
        goto LABEL_55;
      }
      v42 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v44, v43);
LABEL_64:
      v40 += 39LL;
      v41 = (void *)*((_QWORD *)v41 - 1);
      if ( (unsigned __int64)(v42 - (_BYTE *)v41 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v41, v40);
        __debugbreak();
        goto LABEL_66;
      }
    }
  }
  v16 = 2 * v15 + 2;
  v17 = v54[0];
  if ( v16 < 0x1000
    || (v16 += 39LL, v17 = (void *)*((_QWORD *)v54[0] - 1), (unsigned __int64)((char *)v54[0] - (char *)v17 - 8) <= 0x1F) )
  {
    operator delete(v17, v16);
    v14 = v53;
    goto LABEL_7;
  }
  v31 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v17, v16);
  do
  {
    v28 += 39LL;
    v29 = (_QWORD *)*(v29 - 1);
    if ( (unsigned __int64)(v31 - (_BYTE *)v29 - 8) <= 0x1F )
      break;
    do
    {
      v30 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v29, v28);
      __debugbreak();
LABEL_60:
      v28 += 39LL;
      v29 = (_QWORD *)*(v29 - 1);
    }
    while ( (unsigned __int64)(v30 - (_BYTE *)v29 - 8) > 0x1F );
LABEL_38:
    operator delete(v29, v28);
LABEL_39:
    *(_QWORD *)&v55 = 0LL;
    *((_QWORD *)&v55 + 1) = 7LL;
    LOWORD(v54[0]) = 0;
    if ( *((_QWORD *)&v53 + 1) < 0x10uLL )
      return v13;
    v28 = *((_QWORD *)&v53 + 1) + 1LL;
    v29 = v52[0];
    v31 = v52[0];
  }
  while ( (unsigned __int64)(*((_QWORD *)&v53 + 1) + 1LL) >= 0x1000 );
  operator delete(v29, v28);
  return v13;
}
