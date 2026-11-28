/*
 * XREFs of ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180318A28
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x180316014 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180327260 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800AF8C4 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800AFA50 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9F7C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800DD26C (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180178A6C (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1-CloseServiceHandle@@YAH0@.c)
 *     ??$emplace@AEAKAEAPEA_W@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@AEAKAEAPEA_W@Z @ 0x180313DD0 (--$emplace@AEAKAEAPEA_W@-$_Hash@V-$_Umap_traits@KV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180313F28 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex(
        __int64 *a1,
        DWORD a2,
        float *a3,
        __int64 a4)
{
  SC_HANDLE v7; // rax
  SC_HANDLE v8; // rdi
  DWORD v9; // r13d
  DWORD LastError; // ebx
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // ebx
  const char *v20; // r9
  __int64 result; // rax
  LPBYTE v22; // r12
  unsigned __int16 **v23; // r12
  SC_HANDLE v24; // rbx
  DWORD v25; // ebx
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  _WORD *v35; // rax
  _WORD *v36; // rax
  __int16 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  __int16 *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  __int16 *v48; // rax
  DWORD v49; // ebx
  __int64 v50; // r8
  const char *v51; // r9
  __int16 *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int16 *v55; // rax
  __int64 v56; // r8
  const char *v57; // r9
  __int16 *v58; // rax
  _WORD *v59; // rax
  _WORD *v60; // rax
  __int16 *v61; // rax
  __int64 v62; // r8
  const char *v63; // r9
  DWORD v64; // ebx
  __int64 v65; // r8
  const char *v66; // r9
  __int16 *v67; // rax
  __int64 v68; // r8
  const char *v69; // r9
  __int16 *v70; // rax
  __int64 v71; // r8
  const char *v72; // r9
  __int16 *v73; // rax
  _WORD *v74; // rax
  _WORD *v75; // rax
  __int16 *v76; // rax
  __int64 v77; // r8
  const char *v78; // r9
  DWORD v79; // ebx
  __int64 v80; // r8
  const char *v81; // r9
  __int16 *v82; // rax
  _WORD *v83; // rax
  _WORD *v84; // rax
  __int16 *v85; // rax
  __int64 v86; // r8
  const char *v87; // r9
  unsigned int v88; // ebx
  DWORD v89; // ebx
  __int64 v90; // r8
  const char *v91; // r9
  __int16 *v92; // rax
  _WORD *v93; // rax
  _WORD *v94; // rax
  __int16 *v95; // rax
  __int64 v96; // r8
  const char *v97; // r9
  unsigned int v98; // ebx
  __int128 v99; // [rsp+50h] [rbp-128h] BYREF
  DWORD pcbBytesNeeded; // [rsp+60h] [rbp-118h] BYREF
  DWORD v101; // [rsp+64h] [rbp-114h] BYREF
  unsigned int v102; // [rsp+68h] [rbp-110h] BYREF
  __int128 v103; // [rsp+70h] [rbp-108h] BYREF
  __int128 v104; // [rsp+80h] [rbp-F8h]
  DWORD ServicesReturned; // [rsp+90h] [rbp-E8h] BYREF
  SC_HANDLE v106; // [rsp+98h] [rbp-E0h] BYREF
  DWORD ResumeHandle; // [rsp+A0h] [rbp-D8h] BYREF
  LPBYTE lpServices; // [rsp+A8h] [rbp-D0h] BYREF
  LPBYTE lpBuffer; // [rsp+B0h] [rbp-C8h] BYREF
  SC_HANDLE v110; // [rsp+B8h] [rbp-C0h] BYREF
  __int128 v111; // [rsp+C0h] [rbp-B8h]
  __int128 v112; // [rsp+D0h] [rbp-A8h] BYREF
  __int128 v113; // [rsp+E0h] [rbp-98h]
  __int128 v114; // [rsp+F0h] [rbp-88h]
  __int128 v115; // [rsp+100h] [rbp-78h]
  __int128 v116; // [rsp+110h] [rbp-68h]
  __int64 v117[6]; // [rsp+120h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v7 = OpenSCManagerW(0LL, 0LL, 4u);
  try
  {
    v8 = v7;
    v106 = v7;
    v9 = 0;
    if ( v7 )
    {
      pcbBytesNeeded = 0;
      ServicesReturned = 0;
      ResumeHandle = 0;
      if ( !EnumServicesStatusExW(
              v7,
              SC_ENUM_PROCESS_INFO,
              0x30u,
              a2,
              0LL,
              0,
              &pcbBytesNeeded,
              &ServicesReturned,
              &ResumeHandle,
              0LL)
        && GetLastError() == 234 )
      {
        std::make_unique<unsigned char [0],0>(&lpServices, pcbBytesNeeded);
        if ( !EnumServicesStatusExW(
                v8,
                SC_ENUM_PROCESS_INFO,
                0x30u,
                a2,
                lpServices,
                pcbBytesNeeded,
                &pcbBytesNeeded,
                &ServicesReturned,
                &ResumeHandle,
                0LL) )
        {
          LastError = GetLastError();
          if ( a4 )
          {
            LOBYTE(v112) = 1;
            *(_DWORD *)((char *)&v112 + 2) = 0x10000;
            WORD3(v112) = 32;
            *((_QWORD *)&v112 + 1) = 0LL;
            LOBYTE(v111) = 1;
            *(_DWORD *)((char *)&v111 + 2) = 0;
            WORD3(v111) = 32;
            *((_QWORD *)&v111 + 1) = 0LL;
            v13 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a4 + 168),
                    L"Failed to query services (2): 0x",
                    v11,
                    v12);
            v99 = v112;
            v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v13, (__int64)&v99);
            v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, LastError);
            v99 = v111;
            v16 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v15, (__int64)&v99);
            Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"\r\n", v17, v18);
          }
          if ( LastError )
          {
            v19 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x57C,
                    (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    (const char *)LastError);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpServices);
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v106);
            return v19;
          }
          else
          {
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpServices);
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v106);
            return 0LL;
          }
        }
        v22 = lpServices;
        *(_QWORD *)&v111 = lpServices;
        std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
          v117,
          *a1,
          a1[1]);
        while ( 1 )
        {
          if ( v9 >= ServicesReturned )
          {
            std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v117);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpServices);
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v106);
            return 0LL;
          }
          v23 = (unsigned __int16 **)&v22[56 * v9];
          if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>(*v23, v117) )
            break;
LABEL_29:
          ++v9;
          v22 = (LPBYTE)v111;
        }
        v24 = OpenServiceW(v8, (LPCWSTR)*v23, 4u);
        v110 = v24;
        if ( !v24 )
        {
          if ( a4 )
          {
            v64 = GetLastError();
            LOBYTE(v104) = 1;
            *(_DWORD *)((char *)&v104 + 2) = 0x10000;
            WORD3(v104) = 32;
            *((_QWORD *)&v104 + 1) = 0LL;
            LOBYTE(v99) = 1;
            *(_DWORD *)((char *)&v99 + 2) = 0;
            WORD3(v99) = 32;
            *((_QWORD *)&v99 + 1) = 0LL;
            v67 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a4 + 168),
                    L"Failed to open service, ",
                    v65,
                    v66);
            v70 = Microsoft::Diagnostics::WideStringStream::operator<<(v67, *v23, v68, v69);
            v73 = Microsoft::Diagnostics::WideStringStream::operator<<(v70, L": 0x", v71, v72);
            v103 = v104;
            v74 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v73, (__int64)&v103);
            v75 = Microsoft::Diagnostics::WideStringStream::operator<<(v74, v64);
            v103 = (unsigned __int64)v99;
            v76 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v75, (__int64)&v103);
            Microsoft::Diagnostics::WideStringStream::operator<<(v76, L"\r\n", v77, v78);
          }
          goto LABEL_28;
        }
        v101 = 0;
        if ( QueryServiceStatusEx(v24, SC_STATUS_PROCESS_INFO, 0LL, 0, &v101) || GetLastError() != 122 )
        {
          if ( a4 )
          {
            v49 = GetLastError();
            LOBYTE(v115) = 1;
            *(_DWORD *)((char *)&v115 + 2) = 0x10000;
            WORD3(v115) = 32;
            *((_QWORD *)&v115 + 1) = 0LL;
            LOBYTE(v116) = 1;
            *(_DWORD *)((char *)&v116 + 2) = 0;
            WORD3(v116) = 32;
            *((_QWORD *)&v116 + 1) = 0LL;
            v52 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a4 + 168),
                    L"Failed to query PID for service (1), ",
                    v50,
                    v51);
            v55 = Microsoft::Diagnostics::WideStringStream::operator<<(v52, *v23, v53, v54);
            v58 = Microsoft::Diagnostics::WideStringStream::operator<<(v55, L": 0x", v56, v57);
            v103 = v115;
            v59 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v58, (__int64)&v103);
            v60 = Microsoft::Diagnostics::WideStringStream::operator<<(v59, v49);
            v103 = v116;
            v61 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v60, (__int64)&v103);
            Microsoft::Diagnostics::WideStringStream::operator<<(v61, L"\r\n", v62, v63);
          }
          goto LABEL_28;
        }
        std::make_unique<unsigned char [0],0>(&lpBuffer, v101);
        if ( QueryServiceStatusEx(v24, SC_STATUS_PROCESS_INFO, lpBuffer, v101, &v101) )
        {
          v102 = *((_DWORD *)lpBuffer + 7);
          std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::emplace<unsigned long &,wchar_t * &>(
            a3,
            &v112,
            &v102,
            v23);
          if ( !a4 )
            goto LABEL_21;
          v42 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a4 + 168),
                  L"Found PID matching regex, service '",
                  v40,
                  v41);
          v45 = Microsoft::Diagnostics::WideStringStream::operator<<(v42, *v23, v43, v44);
          v48 = Microsoft::Diagnostics::WideStringStream::operator<<(v45, L"': ", v46, v47);
          v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v48, v102);
        }
        else
        {
          if ( !a4 )
          {
LABEL_21:
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpBuffer);
LABEL_28:
            wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v110);
            goto LABEL_29;
          }
          v25 = GetLastError();
          LOBYTE(v113) = 1;
          *(_DWORD *)((char *)&v113 + 2) = 0x10000;
          WORD3(v113) = 32;
          *((_QWORD *)&v113 + 1) = 0LL;
          LOBYTE(v114) = 1;
          *(_DWORD *)((char *)&v114 + 2) = 0;
          WORD3(v114) = 32;
          *((_QWORD *)&v114 + 1) = 0LL;
          v28 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a4 + 168),
                  L"Failed to query PID for service (2), ",
                  v26,
                  v27);
          v31 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, *v23, v29, v30);
          v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, L": 0x", v32, v33);
          v103 = v113;
          v35 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v34, (__int64)&v103);
          v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, v25);
          v103 = v114;
          v37 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v36, (__int64)&v103);
        }
        Microsoft::Diagnostics::WideStringStream::operator<<(v37, L"\r\n", v38, v39);
        goto LABEL_21;
      }
      v79 = GetLastError();
      if ( a4 )
      {
        LOBYTE(v99) = 1;
        *(_DWORD *)((char *)&v99 + 2) = 0x10000;
        WORD3(v99) = 32;
        *((_QWORD *)&v99 + 1) = 0LL;
        LOBYTE(v104) = 1;
        *(_DWORD *)((char *)&v104 + 2) = 0;
        WORD3(v104) = 32;
        *((_QWORD *)&v104 + 1) = 0LL;
        v82 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Failed to query services (1): 0x",
                v80,
                v81);
        v103 = (unsigned __int64)v99;
        v83 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v82, (__int64)&v103);
        v84 = Microsoft::Diagnostics::WideStringStream::operator<<(v83, v79);
        v103 = v104;
        v85 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v84, (__int64)&v103);
        Microsoft::Diagnostics::WideStringStream::operator<<(v85, L"\r\n", v86, v87);
      }
      if ( v79 )
      {
        v88 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x568,
                (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                (const char *)v79);
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v106);
        result = v88;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v106);
        result = 0LL;
      }
    }
    else
    {
      v89 = GetLastError();
      if ( a4 )
      {
        LOBYTE(v99) = 1;
        *(_DWORD *)((char *)&v99 + 2) = 0x10000;
        WORD3(v99) = 32;
        *((_QWORD *)&v99 + 1) = 0LL;
        LOBYTE(v104) = 1;
        *(_DWORD *)((char *)&v104 + 2) = 0;
        WORD3(v104) = 32;
        *((_QWORD *)&v104 + 1) = 0LL;
        v92 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Failed to open SC Manager: 0x",
                v90,
                v91);
        v103 = (unsigned __int64)v99;
        v93 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v92, (__int64)&v103);
        v94 = Microsoft::Diagnostics::WideStringStream::operator<<(v93, v89);
        v103 = v104;
        v95 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v94, (__int64)&v103);
        Microsoft::Diagnostics::WideStringStream::operator<<(v95, L"\r\n", v96, v97);
      }
      if ( v89 )
      {
        v98 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x551,
                (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                (const char *)v89);
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v106);
        result = v98;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v106);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5B7,
                           (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                           v20);
  }
  return result;
}
