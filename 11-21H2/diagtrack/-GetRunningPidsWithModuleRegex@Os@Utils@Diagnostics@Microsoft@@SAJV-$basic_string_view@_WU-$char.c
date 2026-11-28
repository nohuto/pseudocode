/*
 * XREFs of ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x1802ECD8C
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EC210 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800EC1EC (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800EC38C (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$emplace@AEAK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@AEAK@Z @ 0x1801E12D4 (--$emplace@AEAK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AU.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1802D8744 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  char *Toolhelp32Snapshot; // rdi
  __int64 v5; // r8
  const char *v6; // r9
  DWORD LastError; // ebx
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int16 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rdx
  unsigned int v17; // ebx
  __int16 *v18; // rax
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int16 *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  HANDLE v28; // rax
  void *v29; // rbx
  __int64 *v30; // rdi
  __int64 *v31; // r12
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int16 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  DWORD v40; // ebx
  __int64 v41; // r8
  const char *v42; // r9
  __int16 *v43; // rax
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  __int16 *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  wchar_t *v49; // rdx
  __int16 *v50; // rbx
  __int64 v51; // r8
  const char *v52; // r9
  __int16 *v53; // rax
  _QWORD *v54; // rax
  _QWORD *v55; // rax
  DWORD v56; // ebx
  __int64 v57; // r8
  const char *v58; // r9
  __int16 *v59; // rax
  _QWORD *v60; // rax
  _QWORD *v61; // rax
  __int16 *v62; // rax
  __int64 v63; // r8
  const char *v64; // r9
  DWORD v66; // ebx
  __int64 v67; // r8
  const char *v68; // r9
  __int16 *v69; // rax
  _QWORD *v70; // rax
  _QWORD *v71; // rax
  __int64 v72; // r8
  const char *v73; // r9
  __int16 *v74; // rax
  _QWORD *v75; // rax
  _QWORD *v76; // rax
  __int16 *v77; // rax
  __int64 v78; // r8
  const char *v79; // r9
  unsigned int v80[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v81; // [rsp+30h] [rbp-D0h]
  __int64 v82; // [rsp+38h] [rbp-C8h]
  __int128 v83; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v84; // [rsp+50h] [rbp-B0h]
  void *v85; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v86[4]; // [rsp+60h] [rbp-A0h]
  __int64 *v87; // [rsp+70h] [rbp-90h]
  __int64 v88; // [rsp+78h] [rbp-88h]
  HANDLE hSnapshot; // [rsp+80h] [rbp-80h] BYREF
  __int128 v90; // [rsp+90h] [rbp-70h]
  __int128 v91; // [rsp+A0h] [rbp-60h]
  __int64 v92[5]; // [rsp+B0h] [rbp-50h] BYREF
  char v93[24]; // [rsp+D8h] [rbp-28h] BYREF
  PROCESSENTRY32W pe; // [rsp+F0h] [rbp-10h] BYREF
  MODULEENTRY32W me; // [rsp+330h] [rbp+230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7B8h] [rbp+6B8h]

  v87 = a2;
  *(_QWORD *)v86 = a1;
  Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
  hSnapshot = Toolhelp32Snapshot;
  if ( (unsigned __int64)(Toolhelp32Snapshot - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      LOBYTE(v80[0]) = 1;
      *(unsigned int *)((char *)v80 + 2) = 0x10000;
      HIWORD(v80[1]) = 32;
      *(_QWORD *)&v80[2] = 0LL;
      LOBYTE(v81) = 1;
      *(_DWORD *)((char *)&v81 + 2) = 0;
      HIWORD(v81) = 32;
      v82 = 0LL;
      v74 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Failed to create process snapshot: 0x",
              v72,
              v73);
      v83 = *(unsigned __int64 *)v80;
      v75 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v74, (__int64)&v83);
      v76 = Microsoft::Diagnostics::WideStringStream::operator<<(v75, LastError);
      v83 = v81;
      v77 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v76, (__int64)&v83);
      Microsoft::Diagnostics::WideStringStream::operator<<(v77, L"\r\n", v78, v79);
    }
    if ( !LastError )
      goto LABEL_31;
    v16 = 1562LL;
    goto LABEL_7;
  }
  pe.dwSize = 568;
  if ( !Process32FirstW(Toolhelp32Snapshot, &pe) )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      LOBYTE(v87) = 1;
      *(_DWORD *)((char *)&v87 + 2) = 0x10000;
      HIWORD(v87) = 32;
      v88 = 0LL;
      LOBYTE(v86[0]) = 1;
      *(unsigned int *)((char *)v86 + 2) = 0;
      HIWORD(v86[1]) = 32;
      *(_QWORD *)&v86[2] = 0LL;
      v10 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Failed to enumerate processes (1): 0x",
              v8,
              v9);
      *(_OWORD *)v80 = (unsigned __int64)v87;
      v11 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v10, (__int64)v80);
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, LastError);
      *(_OWORD *)v80 = *(_OWORD *)v86;
      v13 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v12, (__int64)v80);
      Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"\r\n", v14, v15);
    }
    if ( !LastError )
      goto LABEL_31;
    v16 = 1574LL;
LABEL_7:
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v16,
            (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)LastError);
    goto LABEL_32;
  }
  while ( 1 )
  {
    if ( a3 )
    {
      v18 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Enumerating modules for pid(",
              v5,
              v6);
      v19 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, pe.th32ProcessID);
      v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"), path(", v20, v21);
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, pe.szExeFile, v23, v24);
      Microsoft::Diagnostics::WideStringStream::operator<<(v25, L")\r\n", v26, v27);
    }
    v28 = CreateToolhelp32Snapshot(8u, pe.th32ProcessID);
    v29 = v28;
    v85 = v28;
    if ( v28 != (HANDLE)-1LL )
      break;
    v50 = (__int16 *)(a3 + 168);
LABEL_24:
    v84 = GetLastError();
    if ( a3 )
    {
      LOBYTE(v81) = 1;
      *(_DWORD *)((char *)&v81 + 2) = 0x10000;
      HIWORD(v81) = 32;
      v82 = 0LL;
      LOBYTE(v80[0]) = 1;
      *(unsigned int *)((char *)v80 + 2) = 0;
      HIWORD(v80[1]) = 32;
      *(_QWORD *)&v80[2] = 0LL;
      v53 = Microsoft::Diagnostics::WideStringStream::operator<<(v50, L"Failed to create module snapshot: 0x", v51, v52);
      v83 = v81;
      v54 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v53, (__int64)&v83);
      v55 = Microsoft::Diagnostics::WideStringStream::operator<<(v54, v84);
      v83 = *(unsigned __int64 *)v80;
      v46 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v55, (__int64)&v83);
      v49 = L". Skipping...\r\n";
LABEL_26:
      Microsoft::Diagnostics::WideStringStream::operator<<(v46, v49, v47, v48);
    }
LABEL_27:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v85);
    if ( !Process32NextW(Toolhelp32Snapshot, &pe) )
    {
      v56 = GetLastError();
      if ( v56 != 18 && a3 )
      {
        LOBYTE(v80[0]) = 1;
        *(unsigned int *)((char *)v80 + 2) = 0x10000;
        HIWORD(v80[1]) = 32;
        *(_QWORD *)&v80[2] = 0LL;
        LOBYTE(v81) = 1;
        *(_DWORD *)((char *)&v81 + 2) = 0;
        HIWORD(v81) = 32;
        v82 = 0LL;
        v59 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Failed to enumerate processes (2): 0x",
                v57,
                v58);
        v83 = *(unsigned __int64 *)v80;
        v60 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v59, (__int64)&v83);
        v61 = Microsoft::Diagnostics::WideStringStream::operator<<(v60, v56);
        v83 = v81;
        v62 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v61, (__int64)&v83);
        Microsoft::Diagnostics::WideStringStream::operator<<(v62, L". Non-fatal...\r\n", v63, v64);
      }
      goto LABEL_31;
    }
  }
  if ( !v28 )
  {
    v50 = (__int16 *)(a3 + 168);
    goto LABEL_24;
  }
  me.dwSize = 1080;
  if ( Module32FirstW(v28, &me) )
  {
    v30 = *(__int64 **)v86;
    v31 = v87;
    do
    {
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        v92,
        *v30,
        v30[1]);
      if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>((__int64)me.szModule, v92) )
      {
        if ( a3 )
        {
          v34 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a3 + 168),
                  L"Found matching module ",
                  v32,
                  v33);
          v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, me.szModule, v35, v36);
          Microsoft::Diagnostics::WideStringStream::operator<<(v37, L"\r\n", v38, v39);
        }
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::emplace<unsigned long &>(
          v31,
          (__int64)v93,
          &pe.th32ProcessID);
      }
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v92);
    }
    while ( Module32NextW(v29, &me) );
    Toolhelp32Snapshot = (char *)hSnapshot;
    v40 = GetLastError();
    if ( v40 == 18 || !a3 )
      goto LABEL_27;
    LOBYTE(v90) = 1;
    *(_DWORD *)((char *)&v90 + 2) = 0x10000;
    WORD3(v90) = 32;
    *((_QWORD *)&v90 + 1) = 0LL;
    LOBYTE(v91) = 1;
    *(_DWORD *)((char *)&v91 + 2) = 0;
    WORD3(v91) = 32;
    *((_QWORD *)&v91 + 1) = 0LL;
    v43 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Failed to enumerate modules (2): 0x",
            v41,
            v42);
    v83 = v90;
    v44 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v43, (__int64)&v83);
    v45 = Microsoft::Diagnostics::WideStringStream::operator<<(v44, v40);
    v83 = v91;
    v46 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v45, (__int64)&v83);
    v49 = L". Non-fatal...\r\n";
    goto LABEL_26;
  }
  v66 = GetLastError();
  if ( a3 )
  {
    LOBYTE(v80[0]) = 1;
    *(unsigned int *)((char *)v80 + 2) = 0x10000;
    HIWORD(v80[1]) = 32;
    *(_QWORD *)&v80[2] = 0LL;
    LOBYTE(v81) = 1;
    *(_DWORD *)((char *)&v81 + 2) = 0;
    HIWORD(v81) = 32;
    v82 = 0LL;
    v69 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Failed to enumerate modules (1): 0x",
            v67,
            v68);
    v83 = *(unsigned __int64 *)v80;
    v70 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v69, (__int64)&v83);
    v71 = Microsoft::Diagnostics::WideStringStream::operator<<(v70, v66);
    v83 = v81;
    Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v71, (__int64)&v83);
  }
  if ( v66 )
  {
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x645,
            (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)v66);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v85);
    goto LABEL_32;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v85);
LABEL_31:
  v17 = 0;
LABEL_32:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hSnapshot);
  return v17;
}
