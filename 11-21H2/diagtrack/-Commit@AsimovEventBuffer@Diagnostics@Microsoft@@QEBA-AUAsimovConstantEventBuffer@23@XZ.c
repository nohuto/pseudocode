/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180092550
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18008679C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800929F4 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180087020 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x1800889F8 (--0DeflateStream@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180092E48 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800C2588 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800C278C (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E51E0 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18013F7F0 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18013F8A4 (--1DeflateStream@@QEAA@XZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180142C60 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@KU-$less@X@2@V-$alloca.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180150614 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180155C98 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x18019BADC (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int16 *appended; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // rax
  __int64 v17; // rax
  __int16 *v18; // rax
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rax
  char **v30; // rax
  _QWORD *v31; // rax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+50h] [rbp-B0h]
  _BYTE v36[128]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v37; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v38; // [rsp+F0h] [rbp-10h]
  __m128i v39; // [rsp+100h] [rbp+0h] BYREF
  char *v40[4]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v41[4]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v42[4]; // [rsp+160h] [rbp+60h] BYREF
  __int16 Src[16]; // [rsp+180h] [rbp+80h] BYREF
  int v44; // [rsp+1A0h] [rbp+A0h]
  __int64 v45; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v35 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)a1) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x73,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL,
      SystemTimeAsFileTime[0].dwLowDateTime);
  v33 = 0LL;
  v34 = 0LL;
  v4 = *((_QWORD *)a1 + 16);
  if ( v4 )
  {
    v7 = DeflateStream::Finish(v4, &v37);
    std::vector<enum gsl::byte>::operator=(&v33, v7);
    if ( v37.m128i_i64[0] )
      std::_Deallocate<16,0>((char *)v37.m128i_i64[0], v38 - v37.m128i_i64[0]);
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v36);
    v37 = *(__m128i *)gslp::container_to_bytes<std::string>(&v39, a1 + 96);
    DeflateStream::Deflate((Deflate *)v36, v37.m128i_i64, 0);
    v5 = DeflateStream::Finish(v36, &v37);
    if ( &v33 != (__int128 *)v5 )
    {
      std::vector<unsigned char>::_Tidy(&v33);
      v33 = *(_OWORD *)v5;
      v34 = *(_QWORD *)(v5 + 16);
      *(_QWORD *)v5 = 0LL;
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = 0LL;
    }
    if ( v37.m128i_i64[0] )
      std::_Deallocate<16,0>((char *)v37.m128i_i64[0], v38 - v37.m128i_i64[0]);
    DeflateStream::~DeflateStream((DeflateStream *)v36);
  }
  if ( *((_QWORD *)a1 + 19) )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v8 = (__int64)SystemTimeAsFileTime[0];
    std::wstring::wstring(Src, &LocaleName);
    v44 = 0x200000;
    v45 = 0LL;
    LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
    *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 1;
    HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 48;
    SystemTimeAsFileTime[1] = 0LL;
    v39.m128i_i8[0] = 1;
    *(__int32 *)((char *)v39.m128i_i32 + 2) = 2;
    v39.m128i_i16[3] = 32;
    v39.m128i_i64[1] = 20LL;
    v11 = a1 + 136;
    v12 = *((_QWORD *)a1 + 19);
    if ( *((_QWORD *)a1 + 20) >= 8uLL )
      v11 = (_QWORD *)*v11;
    v37.m128i_i64[0] = (__int64)v11;
    v37.m128i_i64[1] = v12;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v37, v9, v10);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\AsimovBuffer_", v14, v15);
    v37 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, &v37);
    v37 = v39;
    v18 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, &v37);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, v8);
    v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"_", v20, v21);
    ++dword_1804040E0;
    Microsoft::Diagnostics::WideStringStream::operator<<(v22);
    v23 = Microsoft::Diagnostics::WideStringStream::str(Src, &v37);
    v24 = std::wstring::append(v23, L".defl");
    std::wstring::wstring(v42, v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
    v25 = Microsoft::Diagnostics::WideStringStream::str(Src, &v39);
    v26 = std::wstring::append(v25, L".header");
    std::wstring::wstring(v41, v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v39);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, v40);
    std::string::append(v40);
    std::to_string(&v37, *a1);
    std::string::append(v40);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&v37);
    v27 = a1 + 96;
    v28 = *((_QWORD *)a1 + 14);
    if ( *((_QWORD *)a1 + 15) >= 0x10uLL )
      v27 = (_QWORD *)*v27;
    v37.m128i_i64[0] = (__int64)v27;
    v37.m128i_i64[1] = v28;
    v29 = v42;
    if ( v42[3] >= 8uLL )
      v29 = (_QWORD *)v42[0];
    v39.m128i_i64[0] = (__int64)v29;
    v39.m128i_i64[1] = v42[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v39, &v37);
    v30 = v40;
    if ( v40[3] >= (char *)0x10 )
      v30 = (char **)v40[0];
    v37.m128i_i64[0] = (__int64)v30;
    v37.m128i_i64[1] = (__int64)v40[2];
    v31 = v41;
    if ( v41[3] >= 8uLL )
      v31 = (_QWORD *)v41[0];
    v39.m128i_i64[0] = (__int64)v31;
    v39.m128i_i64[1] = v41[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v39, &v37);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v40);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  *(_BYTE *)a2 = a1[40];
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, a2 + 8);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, a2 + 40);
  *(_OWORD *)(a2 + 72) = v33;
  *(_QWORD *)(a2 + 88) = v34;
  v33 = 0LL;
  v34 = 0LL;
  *(_DWORD *)(a2 + 96) = *((_DWORD *)a1 + 6);
  *(_DWORD *)(a2 + 100) = *((_DWORD *)a1 + 8);
  *(_BYTE *)(a2 + 104) = *a1;
  std::map<std::wstring,unsigned long>::map<std::wstring,unsigned long>(a2 + 112, a1 + 80);
  return a2;
}
