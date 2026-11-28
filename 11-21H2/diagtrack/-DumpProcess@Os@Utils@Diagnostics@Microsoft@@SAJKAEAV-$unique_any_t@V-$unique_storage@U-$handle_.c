/*
 * XREFs of ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801CBD98
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801CB678 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802EB6F0 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18012AC70 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@8@_K@Z @ 0x1801CC6F0 (-LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CCB48 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess(
        unsigned int a1,
        HANDLE *a2,
        unsigned int a3,
        __m128i *a4,
        unsigned int a5)
{
  const WCHAR *v8; // rax
  HANDLE v9; // rbx
  const char *v10; // r9
  unsigned int LastError; // ebx
  const char *v13; // r9
  unsigned int v14; // ebx
  WCHAR *v15; // rcx
  UINT SystemWow64Directory2W; // eax
  const char *v17; // r9
  unsigned int v18; // ebx
  unsigned __int64 v19; // rdx
  LPWSTR *v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  HANDLE CurrentProcess; // rax
  WCHAR *v24; // rcx
  UINT SystemDirectoryW; // eax
  const char *v26; // r9
  unsigned int v27; // ebx
  unsigned __int64 v28; // rdx
  LPWSTR *v29; // rax
  int v30; // eax
  const char *v31; // r9
  unsigned int v32; // ebx
  FARPROC ProcAddress; // rax
  const char *v34; // r9
  unsigned int v35; // ebx
  const char *v36; // r9
  unsigned int v37; // ebx
  __int64 v38; // [rsp+40h] [rbp-C8h] BYREF
  USHORT pProcessMachine[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v40; // [rsp+4Ch] [rbp-BCh] BYREF
  HMODULE hModule[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v42[2]; // [rsp+60h] [rbp-A8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-98h] BYREF
  LPWSTR lpBuffer[2]; // [rsp+88h] [rbp-80h] BYREF
  UINT uSize[2]; // [rsp+98h] [rbp-70h]
  unsigned __int64 v46; // [rsp+A0h] [rbp-68h]
  _OWORD v47[2]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  SecurityAttributes.nLength = 24;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  SecurityAttributes.bInheritHandle = 1;
  v8 = (const WCHAR *)std::wstring::wstring(v47, a4);
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(const WCHAR **)v8;
  v9 = CreateFileW(v8, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
  v38 = (__int64)v9;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
  if ( (((unsigned __int64)v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4AF,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                  v10);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
    return LastError;
  }
  std::wstring::wstring((__int64)lpBuffer, 0x104uLL, 0);
  pProcessMachine[0] = 0;
  if ( !IsWow64Process2(*a2, pProcessMachine, 0LL) )
  {
    v14 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x4BB,
            (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
            v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
    return v14;
  }
  if ( pProcessMachine[0] )
  {
    v15 = (WCHAR *)lpBuffer;
    if ( v46 >= 8 )
      v15 = lpBuffer[0];
    SystemWow64Directory2W = GetSystemWow64Directory2W(v15, uSize[0], pProcessMachine[0]);
    if ( !SystemWow64Directory2W )
    {
      v18 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4C5,
              (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
              v17);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return v18;
    }
    v19 = SystemWow64Directory2W;
    if ( (unsigned __int64)SystemWow64Directory2W >= *(_QWORD *)uSize )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C6,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8007007ALL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return 2147942522LL;
    }
    v20 = lpBuffer;
    if ( v46 >= 8 )
      v20 = (LPWSTR *)lpBuffer[0];
    if ( !*(_WORD *)v20 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C7,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x800700A1LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return 2147942561LL;
    }
    std::wstring::resize(lpBuffer, v19);
    v21 = Microsoft::Diagnostics::Utils::Os::LaunchDtDumpOutOfProc(lpBuffer, (__int64)&v38, a5);
    v22 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CF,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)(unsigned int)v21);
    goto LABEL_20;
  }
  CurrentProcess = GetCurrentProcess();
  if ( a1 == GetProcessId(CurrentProcess) )
  {
    v24 = (WCHAR *)lpBuffer;
    if ( v46 >= 8 )
      v24 = lpBuffer[0];
    SystemDirectoryW = GetSystemDirectoryW(v24, uSize[0]);
    if ( SystemDirectoryW )
    {
      v28 = SystemDirectoryW;
      if ( (unsigned __int64)SystemDirectoryW < *(_QWORD *)uSize )
      {
        v29 = lpBuffer;
        if ( v46 >= 8 )
          v29 = (LPWSTR *)lpBuffer[0];
        if ( *(_WORD *)v29 )
        {
          std::wstring::resize(lpBuffer, v28);
          v30 = Microsoft::Diagnostics::Utils::Os::LaunchDtDumpOutOfProc(lpBuffer, (__int64)&v38, a5);
          v22 = v30;
          if ( v30 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4E4,
              (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
              (const char *)(unsigned int)v30);
LABEL_20:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
          return v22;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4DC,
          (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)0x800700A1LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
        return 2147942561LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4DB,
          (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)0x8007007ALL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
        return 2147942522LL;
      }
    }
    else
    {
      v27 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4DA,
              (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
              v26);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return v27;
    }
  }
  else
  {
    hModule[0] = (HMODULE)L"dbghelp.dll";
    hModule[1] = (HMODULE)11;
    v47[0] = *(_OWORD *)hModule;
    Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(hModule, v47);
    if ( hModule[0] )
    {
      ProcAddress = GetProcAddress(hModule[0], "MiniDumpWriteDump");
      if ( ProcAddress )
      {
        v40 = 0;
        v42[0] = Microsoft::Diagnostics::Utils::Os::MinidumpCallback;
        v42[1] = &v40;
        if ( ((unsigned int (__fastcall *)(HANDLE, _QWORD, HANDLE, _QWORD, _QWORD, _QWORD, _QWORD *))ProcAddress)(
               *a2,
               a1,
               v9,
               a3,
               0LL,
               0LL,
               v42) )
        {
          wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((__int64 *)hModule);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
          return 0LL;
        }
        else
        {
          v37 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x505,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                  v36);
          wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((__int64 *)hModule);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
          return v37;
        }
      }
      else
      {
        v35 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x4F0,
                (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                v34);
        wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((__int64 *)hModule);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
        return v35;
      }
    }
    else
    {
      v32 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4E9,
              (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
              v31);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((__int64 *)hModule);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return v32;
    }
  }
}
