/*
 * XREFs of ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x1803299B8
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180328F40 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800AB264 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800AB3F0 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9AAC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E57B8 (--1-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$emplace@AEAK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@AEAK@Z @ 0x1801EDB58 (--$emplace@AEAK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AU.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180315C08 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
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
  _WORD *v11; // rax
  _WORD *v12; // rax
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
  char *v28; // rbx
  __int64 *v29; // rdi
  __int64 *v30; // r12
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  DWORD v39; // ebx
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rax
  _WORD *v43; // rax
  _WORD *v44; // rax
  __int16 *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  wchar_t *v48; // rdx
  DWORD v49; // ebx
  __int64 v50; // r8
  const char *v51; // r9
  __int16 *v52; // rax
  _WORD *v53; // rax
  _WORD *v54; // rax
  DWORD v55; // ebx
  __int64 v56; // r8
  const char *v57; // r9
  __int16 *v58; // rax
  _WORD *v59; // rax
  _WORD *v60; // rax
  __int16 *v61; // rax
  __int64 v62; // r8
  const char *v63; // r9
  DWORD v65; // ebx
  __int64 v66; // r8
  const char *v67; // r9
  __int16 *v68; // rax
  _WORD *v69; // rax
  _WORD *v70; // rax
  __int64 v71; // r8
  const char *v72; // r9
  __int16 *v73; // rax
  _WORD *v74; // rax
  _WORD *v75; // rax
  __int16 *v76; // rax
  __int64 v77; // r8
  const char *v78; // r9
  unsigned int v79[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v80; // [rsp+30h] [rbp-D0h]
  __int64 v81; // [rsp+38h] [rbp-C8h]
  __int128 v82; // [rsp+40h] [rbp-C0h] BYREF
  void *v83[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v84[4]; // [rsp+60h] [rbp-A0h]
  __int64 *v85; // [rsp+70h] [rbp-90h]
  __int64 v86; // [rsp+78h] [rbp-88h]
  HANDLE hSnapshot; // [rsp+80h] [rbp-80h] BYREF
  __int128 v88; // [rsp+90h] [rbp-70h]
  __int128 v89; // [rsp+A0h] [rbp-60h]
  __int64 v90[5]; // [rsp+B0h] [rbp-50h] BYREF
  char v91[24]; // [rsp+D8h] [rbp-28h] BYREF
  PROCESSENTRY32W pe; // [rsp+F0h] [rbp-10h] BYREF
  MODULEENTRY32W me; // [rsp+330h] [rbp+230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7B8h] [rbp+6B8h]

  v85 = a2;
  *(_QWORD *)v84 = a1;
  Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
  hSnapshot = Toolhelp32Snapshot;
  if ( (unsigned __int64)(Toolhelp32Snapshot - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      LOBYTE(v79[0]) = 1;
      *(unsigned int *)((char *)v79 + 2) = 0x10000;
      HIWORD(v79[1]) = 32;
      *(_QWORD *)&v79[2] = 0LL;
      LOBYTE(v80) = 1;
      *(_DWORD *)((char *)&v80 + 2) = 0;
      HIWORD(v80) = 32;
      v81 = 0LL;
      v73 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Failed to create process snapshot: 0x",
              v71,
              v72);
      v82 = *(unsigned __int64 *)v79;
      v74 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v73, (__int64)&v82);
      v75 = Microsoft::Diagnostics::WideStringStream::operator<<(v74, LastError);
      v82 = v80;
      v76 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v75, (__int64)&v82);
      Microsoft::Diagnostics::WideStringStream::operator<<(v76, L"\r\n", v77, v78);
    }
    if ( !LastError )
      goto LABEL_28;
    v16 = 1566LL;
    goto LABEL_7;
  }
  pe.dwSize = 568;
  if ( !Process32FirstW(Toolhelp32Snapshot, &pe) )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      LOBYTE(v85) = 1;
      *(_DWORD *)((char *)&v85 + 2) = 0x10000;
      HIWORD(v85) = 32;
      v86 = 0LL;
      LOBYTE(v84[0]) = 1;
      *(unsigned int *)((char *)v84 + 2) = 0;
      HIWORD(v84[1]) = 32;
      *(_QWORD *)&v84[2] = 0LL;
      v10 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Failed to enumerate processes (1): 0x",
              v8,
              v9);
      *(_OWORD *)v79 = (unsigned __int64)v85;
      v11 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v10, (__int64)v79);
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, LastError);
      *(_OWORD *)v79 = *(_OWORD *)v84;
      v13 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v12, (__int64)v79);
      Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"\r\n", v14, v15);
    }
    if ( !LastError )
      goto LABEL_28;
    v16 = 1578LL;
LABEL_7:
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v16,
            (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)LastError);
    goto LABEL_29;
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
      v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, pe.th32ProcessID);
      v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"), path(", v20, v21);
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, pe.szExeFile, v23, v24);
      Microsoft::Diagnostics::WideStringStream::operator<<(v25, L")\r\n", v26, v27);
    }
    v28 = (char *)CreateToolhelp32Snapshot(8u, pe.th32ProcessID);
    v83[0] = v28;
    if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      break;
    v49 = GetLastError();
    if ( a3 )
    {
      LOBYTE(v80) = 1;
      *(_DWORD *)((char *)&v80 + 2) = 0x10000;
      HIWORD(v80) = 32;
      v81 = 0LL;
      LOBYTE(v79[0]) = 1;
      *(unsigned int *)((char *)v79 + 2) = 0;
      HIWORD(v79[1]) = 32;
      *(_QWORD *)&v79[2] = 0LL;
      v52 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Failed to create module snapshot: 0x",
              v50,
              v51);
      v82 = v80;
      v53 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v52, (__int64)&v82);
      v54 = Microsoft::Diagnostics::WideStringStream::operator<<(v53, v49);
      v82 = *(unsigned __int64 *)v79;
      v45 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v54, (__int64)&v82);
      v48 = L". Skipping...\r\n";
LABEL_23:
      Microsoft::Diagnostics::WideStringStream::operator<<(v45, v48, v46, v47);
    }
LABEL_24:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>(v83);
    if ( !Process32NextW(Toolhelp32Snapshot, &pe) )
    {
      v55 = GetLastError();
      if ( v55 != 18 && a3 )
      {
        LOBYTE(v79[0]) = 1;
        *(unsigned int *)((char *)v79 + 2) = 0x10000;
        HIWORD(v79[1]) = 32;
        *(_QWORD *)&v79[2] = 0LL;
        LOBYTE(v80) = 1;
        *(_DWORD *)((char *)&v80 + 2) = 0;
        HIWORD(v80) = 32;
        v81 = 0LL;
        v58 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Failed to enumerate processes (2): 0x",
                v56,
                v57);
        v82 = *(unsigned __int64 *)v79;
        v59 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v58, (__int64)&v82);
        v60 = Microsoft::Diagnostics::WideStringStream::operator<<(v59, v55);
        v82 = v80;
        v61 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v60, (__int64)&v82);
        Microsoft::Diagnostics::WideStringStream::operator<<(v61, L". Non-fatal...\r\n", v62, v63);
      }
      goto LABEL_28;
    }
  }
  me.dwSize = 1080;
  if ( Module32FirstW(v28, &me) )
  {
    v29 = *(__int64 **)v84;
    v30 = v85;
    do
    {
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        v90,
        *v29,
        v29[1]);
      if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>((unsigned __int16 *)me.szModule, v90) )
      {
        if ( a3 )
        {
          v33 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a3 + 168),
                  L"Found matching module ",
                  v31,
                  v32);
          v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, me.szModule, v34, v35);
          Microsoft::Diagnostics::WideStringStream::operator<<(v36, L"\r\n", v37, v38);
        }
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::emplace<unsigned long &>(
          v30,
          (__int64)v91,
          &pe.th32ProcessID);
      }
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v90);
    }
    while ( Module32NextW(v28, &me) );
    Toolhelp32Snapshot = (char *)hSnapshot;
    v39 = GetLastError();
    if ( v39 == 18 || !a3 )
      goto LABEL_24;
    LOBYTE(v88) = 1;
    *(_DWORD *)((char *)&v88 + 2) = 0x10000;
    WORD3(v88) = 32;
    *((_QWORD *)&v88 + 1) = 0LL;
    LOBYTE(v89) = 1;
    *(_DWORD *)((char *)&v89 + 2) = 0;
    WORD3(v89) = 32;
    *((_QWORD *)&v89 + 1) = 0LL;
    v42 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Failed to enumerate modules (2): 0x",
            v40,
            v41);
    v82 = v88;
    v43 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v42, (__int64)&v82);
    v44 = Microsoft::Diagnostics::WideStringStream::operator<<(v43, v39);
    v82 = v89;
    v45 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v44, (__int64)&v82);
    v48 = L". Non-fatal...\r\n";
    goto LABEL_23;
  }
  v65 = GetLastError();
  if ( a3 )
  {
    LOBYTE(v79[0]) = 1;
    *(unsigned int *)((char *)v79 + 2) = 0x10000;
    HIWORD(v79[1]) = 32;
    *(_QWORD *)&v79[2] = 0LL;
    LOBYTE(v80) = 1;
    *(_DWORD *)((char *)&v80 + 2) = 0;
    HIWORD(v80) = 32;
    v81 = 0LL;
    v68 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Failed to enumerate modules (1): 0x",
            v66,
            v67);
    v82 = *(unsigned __int64 *)v79;
    v69 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v68, (__int64)&v82);
    v70 = Microsoft::Diagnostics::WideStringStream::operator<<(v69, v65);
    v82 = v80;
    Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v70, (__int64)&v82);
  }
  if ( v65 )
  {
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x649,
            (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)v65);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>(v83);
    goto LABEL_29;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>(v83);
LABEL_28:
  v17 = 0;
LABEL_29:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>(&hSnapshot);
  return v17;
}
