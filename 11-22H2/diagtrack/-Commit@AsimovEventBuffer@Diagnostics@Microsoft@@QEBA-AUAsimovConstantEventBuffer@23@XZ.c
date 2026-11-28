/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180056840
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180033688 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180056C88 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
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
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180055128 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@KU-$less@X@2@V-$alloca.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800551D4 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800562FC (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800570DC (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180058600 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1800586A0 (--1DeflateStream@@QEAA@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180059484 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081764 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BB050 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9AAC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x180131394 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180159904 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *appended; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *v17; // rax
  __int64 v18; // rax
  _WORD *v19; // rax
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  unsigned int v24; // edx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  size_t v30; // r8
  __m128i v31; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v32; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  _BYTE v37[128]; // [rsp+80h] [rbp-80h] BYREF
  char *v38[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v39; // [rsp+110h] [rbp+10h]
  char *v40[4]; // [rsp+120h] [rbp+20h] BYREF
  __int16 Src[16]; // [rsp+140h] [rbp+40h] BYREF
  int v42; // [rsp+160h] [rbp+60h]
  __int64 v43; // [rsp+168h] [rbp+68h]
  char *v44[4]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v45[4]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v46[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v36 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)a1) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL,
      v31.m128i_i32[0]);
  v34 = 0LL;
  v35 = 0LL;
  v4 = *(_QWORD *)(a1 + 128);
  if ( v4 )
  {
    v10 = DeflateStream::Finish(v4, v38);
    std::vector<enum gsl::byte>::operator=(&v34, v10);
    if ( v38[0] )
      std::_Deallocate<16,0>(v38[0], v39 - (unsigned __int64)v38[0]);
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v37);
    v31 = *(__m128i *)gslp::container_to_bytes<std::string>(&v32, a1 + 96);
    DeflateStream::Deflate((Deflate *)v37, v31.m128i_i64, 0);
    v5 = DeflateStream::Finish(v37, v38);
    std::vector<enum gsl::byte>::operator=(&v34, v5);
    if ( v38[0] )
      std::_Deallocate<16,0>(v38[0], v39 - (unsigned __int64)v38[0]);
    DeflateStream::~DeflateStream((DeflateStream *)v37);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v11 = (__int64)SystemTimeAsFileTime[0];
    std::wstring::wstring(Src, &LocaleName);
    v42 = 0x200000;
    v43 = 0LL;
    LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
    *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 1;
    HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 48;
    SystemTimeAsFileTime[1] = 0LL;
    v31.m128i_i8[0] = 1;
    *(__int32 *)((char *)v31.m128i_i32 + 2) = 2;
    v31.m128i_i16[3] = 32;
    v31.m128i_i64[1] = 20LL;
    v32 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 136, v40);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v32, v12, v13);
    v17 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\AsimovBuffer_", v15, v16);
    v32 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, &v32);
    v32 = v31;
    v19 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, &v32);
    v20 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, v11);
    v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"_", v21, v22);
    v24 = dword_180458430++;
    Microsoft::Diagnostics::WideStringStream::operator<<(v23, v24);
    v25 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::str(Src);
    v26 = std::wstring::append(v25, L".defl");
    std::wstring::wstring(v46, (__int64)v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
    v27 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::str(Src);
    v28 = std::wstring::append(v27, L".header");
    std::wstring::wstring(v45, (__int64)v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, v44);
    std::string::append(v44, "\r\n", 2uLL);
    v29 = (_QWORD *)std::to_string(v40);
    v30 = v29[2];
    if ( v29[3] >= 0x10uLL )
      v29 = (_QWORD *)*v29;
    std::string::append(v44, v29, v30);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v40);
    v32 = *(__m128i *)std::string::operator std::string_view(a1 + 96, v40);
    v31 = *(__m128i *)std::wstring::operator std::wstring_view(v46, SystemTimeAsFileTime);
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((__int64)&v31, (__int64)&v32);
    v32 = *(__m128i *)std::string::operator std::string_view(v44, v40);
    v31 = *(__m128i *)std::wstring::operator std::wstring_view(v45, v38);
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((__int64)&v31, (__int64)&v32);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v44);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  *(_BYTE *)a2 = *(_BYTE *)(a1 + 40);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, (_QWORD *)(a2 + 8));
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, (_QWORD *)(a2 + 40));
  v6 = v35;
  v35 = 0LL;
  v7 = *((_QWORD *)&v34 + 1);
  v8 = v34;
  v34 = 0uLL;
  *(_QWORD *)(a2 + 72) = v8;
  *(_QWORD *)(a2 + 80) = v7;
  *(_QWORD *)(a2 + 88) = v6;
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 100) = *(_DWORD *)(a1 + 32);
  *(_BYTE *)(a2 + 104) = *(_BYTE *)a1;
  std::map<std::wstring,unsigned long>::map<std::wstring,unsigned long>((__int64 *)(a2 + 112), (_QWORD *)(a1 + 80));
  return a2;
}
