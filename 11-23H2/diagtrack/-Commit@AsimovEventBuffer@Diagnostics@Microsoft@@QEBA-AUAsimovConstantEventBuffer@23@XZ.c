/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800A7170
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180033688 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800A75B8 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18001A134 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180033F70 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x180035A94 (--0DeflateStream@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800A5FD4 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800A6598 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@KU-$less@X@2@V-$alloca.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800A6644 (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1800A6994 (--1DeflateStream@@QEAA@XZ.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A6A04 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A7A0C (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800A9A64 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9F7C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x180130C64 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180159254 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *appended; // rax
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *v20; // rax
  __int64 v21; // rax
  _WORD *v22; // rax
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  unsigned int v27; // edx
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  size_t v33; // r8
  __m128i v34; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v35; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+70h] [rbp-90h]
  _BYTE v40[128]; // [rsp+80h] [rbp-80h] BYREF
  char *v41[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v42; // [rsp+110h] [rbp+10h]
  char *v43[4]; // [rsp+120h] [rbp+20h] BYREF
  __int16 Src[16]; // [rsp+140h] [rbp+40h] BYREF
  int v45; // [rsp+160h] [rbp+60h]
  __int64 v46; // [rsp+168h] [rbp+68h]
  char *v47[4]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v48[4]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v49[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v39 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)a1) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL,
      v34.m128i_i32[0]);
  v37 = 0LL;
  v38 = 0LL;
  v4 = *(_QWORD *)(a1 + 128);
  if ( v4 )
  {
    v13 = DeflateStream::Finish(v4, v41);
    std::vector<enum gsl::byte>::operator=(&v37, v13);
    if ( v41[0] )
      std::_Deallocate<16,0>(v41[0], v42 - (unsigned __int64)v41[0]);
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v40);
    v34 = *(__m128i *)gslp::container_to_bytes<std::string>(&v35, (_QWORD *)(a1 + 96));
    DeflateStream::Deflate((Deflate *)v40, v34.m128i_i64, 0);
    v5 = DeflateStream::Finish((__int64)v40, v41);
    std::vector<enum gsl::byte>::operator=(&v37, v5);
    if ( v41[0] )
      std::_Deallocate<16,0>(v41[0], v42 - (unsigned __int64)v41[0]);
    DeflateStream::~DeflateStream((DeflateStream *)v40, v6, v7, v8);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v14 = (__int64)SystemTimeAsFileTime[0];
    std::wstring::wstring(Src, &LocaleName);
    v45 = 0x200000;
    v46 = 0LL;
    LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
    *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 1;
    HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 48;
    SystemTimeAsFileTime[1] = 0LL;
    v34.m128i_i8[0] = 1;
    *(__int32 *)((char *)v34.m128i_i32 + 2) = 2;
    v34.m128i_i16[3] = 32;
    v34.m128i_i64[1] = 20LL;
    v35 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), v43);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v35, v15, v16);
    v20 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\AsimovBuffer_", v18, v19);
    v35 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, &v35);
    v35 = v34;
    v22 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, &v35);
    v23 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v22, v14);
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v23, L"_", v24, v25);
    v27 = dword_180455400++;
    Microsoft::Diagnostics::WideStringStream::operator<<(v26, v27);
    v28 = Microsoft::Diagnostics::WideStringStream::str(Src, v41);
    v29 = std::wstring::append(v28, L".defl");
    std::wstring::wstring(v49, (__int64)v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    v30 = Microsoft::Diagnostics::WideStringStream::str(Src, v43);
    v31 = std::wstring::append(v30, L".header");
    std::wstring::wstring(v48, (__int64)v31);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, v47);
    std::string::append(v47, "\r\n", 2uLL);
    v32 = (_QWORD *)std::to_string(v43);
    v33 = v32[2];
    if ( v32[3] >= 0x10uLL )
      v32 = (_QWORD *)*v32;
    std::string::append(v47, v32, v33);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v43);
    v35 = *(__m128i *)std::string::operator std::string_view(a1 + 96, v43);
    v34 = *(__m128i *)std::wstring::operator std::wstring_view(v49, SystemTimeAsFileTime);
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((__int64)&v34, (__int64)&v35);
    v35 = *(__m128i *)std::string::operator std::string_view(v47, v43);
    v34 = *(__m128i *)std::wstring::operator std::wstring_view(v48, v41);
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((__int64)&v34, (__int64)&v35);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v47);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  *(_BYTE *)a2 = *(_BYTE *)(a1 + 40);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, a2 + 8);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, (_QWORD *)(a2 + 40));
  v9 = v38;
  v38 = 0LL;
  v10 = *((_QWORD *)&v37 + 1);
  v11 = v37;
  v37 = 0uLL;
  *(_QWORD *)(a2 + 72) = v11;
  *(_QWORD *)(a2 + 80) = v10;
  *(_QWORD *)(a2 + 88) = v9;
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 100) = *(_DWORD *)(a1 + 32);
  *(_BYTE *)(a2 + 104) = *(_BYTE *)a1;
  std::map<std::wstring,unsigned long>::map<std::wstring,unsigned long>((_QWORD *)(a2 + 112), (_QWORD *)(a1 + 80));
  return a2;
}
