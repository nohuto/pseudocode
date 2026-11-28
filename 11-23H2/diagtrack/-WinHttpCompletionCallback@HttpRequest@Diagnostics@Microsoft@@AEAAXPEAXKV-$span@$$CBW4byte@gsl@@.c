/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003FF9C
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1800411F0 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180040628 (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180045BA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800A9704 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800AAC80 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F4470 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800FF29C (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18010C9A8 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801130C0 (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011B48C (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012C3DC (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  Microsoft::Diagnostics::HttpRequest *v6; // rsi
  _DWORD *v7; // r12
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // rax
  __int16 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rax
  __int16 *appended; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // rax
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int16 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int128 *v36; // rcx
  __int64 v37; // rdx
  int *v38; // rax
  _QWORD *v39; // rcx
  __int16 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  __int16 *v43; // rax
  __int64 v44; // r8
  const char *v45; // r9
  __int128 *v46; // rcx
  _QWORD *v47; // rax
  __int64 v48; // rcx
  __int64 v50; // rdx
  _WORD *v51; // rax
  __int16 *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int16 *v55; // rax
  unsigned int v56; // ebx
  __int16 *v57; // rax
  __int64 v58; // r8
  const char *v59; // r9
  __int64 v60; // rdx
  char *v61[2]; // [rsp+20h] [rbp-188h] BYREF
  __m128i v62; // [rsp+30h] [rbp-178h] BYREF
  __m128i v63; // [rsp+40h] [rbp-168h] BYREF
  __m128i v64; // [rsp+50h] [rbp-158h]
  Microsoft::Diagnostics::HttpRequest *v65; // [rsp+60h] [rbp-148h]
  _Mtx_t v66; // [rsp+68h] [rbp-140h]
  char v67; // [rsp+70h] [rbp-138h]
  Microsoft::Diagnostics::HttpRequest *v68; // [rsp+78h] [rbp-130h]
  char v69; // [rsp+80h] [rbp-128h]
  __int128 v70; // [rsp+88h] [rbp-120h] BYREF
  __m128i v71; // [rsp+98h] [rbp-110h]
  _QWORD v72[4]; // [rsp+A8h] [rbp-100h] BYREF
  int v73; // [rsp+C8h] [rbp-E0h]
  __int64 v74; // [rsp+D0h] [rbp-D8h]
  int v75[2]; // [rsp+D8h] [rbp-D0h] BYREF
  char *v76; // [rsp+E8h] [rbp-C0h]
  unsigned __int64 v77; // [rsp+F0h] [rbp-B8h]
  int v78; // [rsp+F8h] [rbp-B0h]
  __int64 v79; // [rsp+100h] [rbp-A8h]
  __int128 Src; // [rsp+108h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+118h] [rbp-90h]
  int v82; // [rsp+128h] [rbp-80h]
  __int64 v83; // [rsp+130h] [rbp-78h]
  _QWORD v84[4]; // [rsp+138h] [rbp-70h] BYREF
  int v85; // [rsp+158h] [rbp-50h]
  __int64 v86; // [rsp+160h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v6 = this;
  v65 = this;
  v66 = (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144);
  std::_Mutex_base::lock((Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  v67 = 1;
  v7 = (_DWORD *)((char *)v6 + 260);
  v64.m128i_i64[0] = (__int64)v6 + 260;
  ++*((_DWORD *)v6 + 65);
  v68 = v6;
  v69 = 1;
  std::wstring::wstring(&Src, &LocaleName);
  v82 = 0x200000;
  v83 = 0LL;
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" - ACC[", v8, v9);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, *((_DWORD *)v6 + 65));
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"] RH[", v12, v13);
  v63.m128i_i64[0] = (__int64)L"%d";
  v63.m128i_i64[1] = 2LL;
  appended = (__int16 *)Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(v14);
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"] SC[", v16, v17);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, a3);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"] PS[", v20, v21);
  v23 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v22, a4[1]);
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v23, L"] CBS[", v24, v25);
  v27 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v26, *a4);
  Microsoft::Diagnostics::WideStringStream::operator<<(v27, L"]", v28, v29);
  v70 = Src;
  v71 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::wstring(v75, &LocaleName);
  v78 = 0x200000;
  v79 = 0LL;
  v30 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v75, (__int64)v6);
  v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, L" CB_S", v31, v32);
  v36 = &v70;
  if ( v71.m128i_i64[1] >= 8uLL )
    v36 = (__int128 *)v70;
  v63.m128i_i64[0] = (__int64)v36;
  v63.m128i_i64[1] = v71.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v33, &v63, v34, v35);
  v38 = v75;
  if ( v77 >= 8 )
    v38 = *(int **)v75;
  v61[0] = (char *)v38;
  v61[1] = v76;
  v63.m128i_i64[0] = (__int64)v6 + 112;
  v39 = (_QWORD *)*((_QWORD *)v6 + 14);
  if ( v39 )
  {
    v39 = (_QWORD *)v39[7];
    if ( v39 )
    {
      v62 = *(__m128i *)v61;
      LODWORD(v61[0]) = 0;
      (*(void (__fastcall **)(_QWORD *, char **, __m128i *))(*v39 + 16LL))(v39, v61, &v62);
    }
  }
  try
  {
    if ( a3 == 0x100000 )
    {
      v62 = *(__m128i *)a4;
      if ( v62.m128i_i64[0] == 4 )
      {
        Microsoft::Diagnostics::HttpRequest::OnWriteComplete(v6, *(_DWORD *)v62.m128i_i64[1]);
        goto LABEL_48;
      }
      _o_terminate(v39, v37);
      __debugbreak();
    }
    else
    {
      switch ( a3 )
      {
        case 0x80000u:
          v62 = *(__m128i *)a4;
          Microsoft::Diagnostics::HttpRequest::OnReadComplete(v6, &v62);
          goto LABEL_48;
        case 0x10u:
          Microsoft::Diagnostics::HttpRequest::OnSendingRequest(v6);
          goto LABEL_48;
        case 0x20000u:
          Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable(v6);
          goto LABEL_48;
        case 0x800u:
          LOBYTE(v37) = 0;
          Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(v6, v37);
          goto LABEL_48;
      }
      if ( a3 != 0x10000 )
      {
        if ( a3 == 0x200000 )
        {
          v62 = *(__m128i *)a4;
          if ( v62.m128i_i64[0] != 16 )
          {
            _o_terminate(v39, v37);
            __debugbreak();
          }
          *(_OWORD *)v61 = *(_OWORD *)v62.m128i_i64[1];
          std::wstring::wstring(v84, &LocaleName);
          v85 = 0x200000;
          v86 = 0LL;
          LOBYTE(v50) = 1;
          v51 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v84, v50);
          v52 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v51, (__int64)v61[0]);
          v55 = Microsoft::Diagnostics::WideStringStream::operator<<(v52, L"] Err[", v53, v54);
          v56 = (unsigned int)v61[1];
          v57 = Microsoft::Diagnostics::WideStringStream::operator<<(v55, (unsigned int)v61[1]);
          Microsoft::Diagnostics::WideStringStream::operator<<(v57, L"]", v58, v59);
          v62 = *(__m128i *)std::wstring::operator std::wstring_view(v84, v61);
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, v56, &v62);
          if ( v56 != 12017 )
          {
            if ( v56 )
            {
              if ( (int)v56 > 0 )
                v56 = (unsigned __int16)v56 | 0x80070000;
            }
            else
            {
              v56 = -2147467259;
            }
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x185,
              (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
              (const char *)v56,
              (int)v61[0]);
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v84);
        }
        else if ( a3 == 0x400000 )
        {
          Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete(v6);
        }
        goto LABEL_48;
      }
    }
    v62 = *(__m128i *)a4;
    v60 = *(unsigned int *)gslp::bytes_to_value<unsigned long>(&v62);
    if ( (_DWORD)v60 == 1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x195,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        (const char *)0x87C5103FLL,
        (int)v61[0]);
    v61[0] = (char *)L"WinHttpSecureFailureDetails";
    v61[1] = (char *)27;
    v62 = *(__m128i *)v61;
    Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, v60, &v62);
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(v61);
    __ExceptionPtrCurrentException(v61);
    Microsoft::Diagnostics::HttpRequest::OnError(v65, v61);
    v7 = (_DWORD *)v64.m128i_i64[0];
    v6 = v65;
  }
LABEL_48:
  std::wstring::wstring(v72, &LocaleName);
  v73 = 0x200000;
  v74 = 0LL;
  v40 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v72, (__int64)v6);
  v43 = Microsoft::Diagnostics::WideStringStream::operator<<(v40, L" CB_E", v41, v42);
  v46 = &v70;
  if ( v71.m128i_i64[1] >= 8uLL )
    v46 = (__int128 *)v70;
  v64.m128i_i64[0] = (__int64)v46;
  v64.m128i_i64[1] = v71.m128i_i64[0];
  v62 = v64;
  Microsoft::Diagnostics::WideStringStream::AppendString(v43, &v62, v44, v45);
  v47 = v72;
  if ( v72[3] >= 8uLL )
    v47 = (_QWORD *)v72[0];
  v64.m128i_i64[0] = (__int64)v47;
  v64.m128i_i64[1] = v72[2];
  if ( *(_QWORD *)v63.m128i_i64[0] )
  {
    v48 = *(_QWORD *)(*(_QWORD *)v63.m128i_i64[0] + 56LL);
    if ( v48 )
    {
      v62 = v64;
      LODWORD(v61[0]) = 0;
      (*(void (__fastcall **)(__int64, char **, __m128i *))(*(_QWORD *)v48 + 16LL))(v48, v61, &v62);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v75);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v70);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  --*v7;
  return _Mtx_unlock(v66);
}
