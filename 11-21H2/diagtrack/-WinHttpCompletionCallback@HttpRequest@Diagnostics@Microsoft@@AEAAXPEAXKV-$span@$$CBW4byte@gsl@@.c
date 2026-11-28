/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008908C
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x18013A840 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180088F9C (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800FD96C (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800FE034 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139928 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013A7E0 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180143E58 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180155D50 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015D9C0 (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180166260 (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        int a3,
        __m128i *a4)
{
  Microsoft::Diagnostics::HttpRequest *v7; // rdi
  struct _Mtx_internal_imp_t *v8; // r13
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *v11; // rax
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int16 *appended; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // rax
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  char *v37; // rcx
  __int64 v38; // rdx
  int *v39; // rax
  _QWORD *v40; // rcx
  __int16 *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  __int16 *v44; // rax
  __int64 v45; // r8
  const char *v46; // r9
  __int128 *v47; // rcx
  _QWORD *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v52; // rdx
  void *v53; // rax
  __int16 *v54; // rax
  __int64 v55; // r8
  const char *v56; // r9
  __int16 *v57; // rax
  unsigned int v58; // ebx
  __int16 *v59; // rax
  __int64 v60; // r8
  const char *v61; // r9
  int *v62; // rax
  __int64 v63; // rdx
  char *v64[2]; // [rsp+20h] [rbp-178h] BYREF
  __m128i v65; // [rsp+30h] [rbp-168h] BYREF
  __m128i v66; // [rsp+40h] [rbp-158h]
  struct _Mtx_internal_imp_t *v67; // [rsp+50h] [rbp-148h]
  char v68; // [rsp+58h] [rbp-140h]
  Microsoft::Diagnostics::HttpRequest *v69; // [rsp+60h] [rbp-138h]
  char v70; // [rsp+68h] [rbp-130h]
  __int128 v71; // [rsp+70h] [rbp-128h] BYREF
  __int128 v72; // [rsp+80h] [rbp-118h]
  __int128 Src; // [rsp+90h] [rbp-108h] BYREF
  __int128 v74; // [rsp+A0h] [rbp-F8h]
  int v75; // [rsp+B0h] [rbp-E8h]
  __int64 v76; // [rsp+B8h] [rbp-E0h]
  int v77[2]; // [rsp+C0h] [rbp-D8h] BYREF
  char *v78; // [rsp+D0h] [rbp-C8h]
  unsigned __int64 v79; // [rsp+D8h] [rbp-C0h]
  int v80; // [rsp+E0h] [rbp-B8h]
  __int64 v81; // [rsp+E8h] [rbp-B0h]
  _QWORD v82[4]; // [rsp+F0h] [rbp-A8h] BYREF
  int v83; // [rsp+110h] [rbp-88h]
  __int64 v84; // [rsp+118h] [rbp-80h]
  int v85[2]; // [rsp+120h] [rbp-78h] BYREF
  char *v86; // [rsp+130h] [rbp-68h]
  unsigned __int64 v87; // [rsp+138h] [rbp-60h]
  int v88; // [rsp+140h] [rbp-58h]
  __int64 v89; // [rsp+148h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v7 = this;
  v66.m128i_i64[0] = (__int64)this;
  v8 = (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144);
  v67 = (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144);
  std::_Mutex_base::lock((Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  v68 = 1;
  ++*((_DWORD *)v7 + 65);
  v69 = v7;
  v70 = 1;
  std::wstring::wstring(&Src, &LocaleName);
  v75 = 0x200000;
  v76 = 0LL;
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" - ACC[", v9, v10);
  v12 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v11);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"] RH[", v13, v14);
  v64[0] = (char *)L"%d";
  v64[1] = (char *)2;
  appended = Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(v15, (__m128i *)v64, a2 != 0);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"] SC[", v17, v18);
  v20 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v19);
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"] PS[", v21, v22);
  v24 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v23);
  v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"] CBS[", v25, v26);
  v28 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v27);
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"]", v29, v30);
  v71 = Src;
  v72 = v74;
  *(_QWORD *)&v74 = 0LL;
  *((_QWORD *)&v74 + 1) = 7LL;
  LOWORD(Src) = 0;
  std::wstring::wstring(v85, &LocaleName);
  v88 = 0x200000;
  v89 = 0LL;
  v31 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v85);
  v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, L" CB_S", v32, v33);
  v37 = (char *)&v71;
  if ( *((_QWORD *)&v72 + 1) >= 8uLL )
    v37 = (char *)v71;
  v64[0] = v37;
  v64[1] = (char *)v72;
  Microsoft::Diagnostics::WideStringStream::AppendString(v34, (__m128i *)v64, v35, v36);
  v39 = v85;
  if ( v87 >= 8 )
    v39 = *(int **)v85;
  v64[0] = (char *)v39;
  v64[1] = v86;
  v40 = (_QWORD *)*((_QWORD *)v7 + 14);
  if ( v40 )
  {
    v40 = (_QWORD *)v40[7];
    if ( v40 )
    {
      v65 = *(__m128i *)v64;
      LODWORD(v64[0]) = 0;
      (*(void (__fastcall **)(_QWORD *, char **, __m128i *))(*v40 + 16LL))(v40, v64, &v65);
    }
  }
  try
  {
    if ( a3 == 0x100000 )
    {
      v65 = *a4;
      if ( v65.m128i_i64[0] == 4 )
      {
        Microsoft::Diagnostics::HttpRequest::OnWriteComplete(v7, *(_DWORD *)v65.m128i_i64[1]);
        goto LABEL_50;
      }
      _o_terminate(v40, v38);
      __debugbreak();
    }
    else
    {
      switch ( a3 )
      {
        case 0x80000:
          v65 = *a4;
          Microsoft::Diagnostics::HttpRequest::OnReadComplete(v7, &v65);
          goto LABEL_50;
        case 0x10:
          Microsoft::Diagnostics::HttpRequest::OnSendingRequest(v7);
          goto LABEL_50;
        case 0x20000:
          Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable(v7);
          goto LABEL_50;
        case 0x800:
          LOBYTE(v38) = 0;
          Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(v7, v38);
          goto LABEL_50;
      }
      if ( a3 != 0x10000 )
      {
        if ( a3 == 0x200000 )
        {
          v65 = *a4;
          if ( v65.m128i_i64[0] != 16 )
          {
            _o_terminate(v40, v38);
            __debugbreak();
          }
          *(_OWORD *)v64 = *(_OWORD *)v65.m128i_i64[1];
          std::wstring::wstring(v77, &LocaleName);
          v80 = 0x200000;
          v81 = 0LL;
          LOBYTE(v52) = 1;
          v53 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v77, v52);
          v54 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v53);
          v57 = Microsoft::Diagnostics::WideStringStream::operator<<(v54, L"] Err[", v55, v56);
          v58 = (unsigned int)v64[1];
          v59 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v57);
          Microsoft::Diagnostics::WideStringStream::operator<<(v59, L"]", v60, v61);
          v62 = v77;
          if ( v79 >= 8 )
            v62 = *(int **)v77;
          v64[0] = (char *)v62;
          v64[1] = v78;
          v65 = *(__m128i *)v64;
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v7, v58, &v65);
          if ( v58 != 12017 )
          {
            if ( v58 )
            {
              if ( (int)v58 > 0 )
                v58 = (unsigned __int16)v58 | 0x80070000;
            }
            else
            {
              v58 = -2147467259;
            }
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x181,
              (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
              (const char *)v58,
              (int)v64[0]);
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
        }
        else if ( a3 == 0x400000 )
        {
          Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete(v7);
        }
        goto LABEL_50;
      }
    }
    v65 = *a4;
    v63 = *(unsigned int *)gslp::bytes_to_value<unsigned long>(&v65);
    if ( (_DWORD)v63 == 1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x191,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        (const char *)0x87C5103FLL,
        (int)v64[0]);
    v64[0] = (char *)L"WinHttpSecureFailureDetails";
    v64[1] = (char *)27;
    v65 = *(__m128i *)v64;
    Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v7, v63, &v65);
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(v64);
    __ExceptionPtrCurrentException(v64);
    Microsoft::Diagnostics::HttpRequest::OnError(v66.m128i_i64[0], v64);
    v8 = v67;
    v7 = (Microsoft::Diagnostics::HttpRequest *)v66.m128i_i64[0];
  }
LABEL_50:
  std::wstring::wstring(v82, &LocaleName);
  v83 = 0x200000;
  v84 = 0LL;
  v41 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v82);
  v44 = Microsoft::Diagnostics::WideStringStream::operator<<(v41, L" CB_E", v42, v43);
  v47 = &v71;
  if ( *((_QWORD *)&v72 + 1) >= 8uLL )
    v47 = (__int128 *)v71;
  v66.m128i_i64[0] = (__int64)v47;
  v66.m128i_i64[1] = v72;
  v65 = v66;
  Microsoft::Diagnostics::WideStringStream::AppendString(v44, &v65, v45, v46);
  v48 = v82;
  if ( v82[3] >= 8uLL )
    v48 = (_QWORD *)v82[0];
  v66.m128i_i64[0] = (__int64)v48;
  v66.m128i_i64[1] = v82[2];
  v49 = *((_QWORD *)v7 + 14);
  if ( v49 )
  {
    v50 = *(_QWORD *)(v49 + 56);
    if ( v50 )
    {
      v65 = v66;
      LODWORD(v64[0]) = 0;
      (*(void (__fastcall **)(__int64, char **, __m128i *))(*(_QWORD *)v50 + 16LL))(v50, v64, &v65);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v71);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  --*((_DWORD *)v7 + 65);
  return _Mtx_unlock(v8);
}
