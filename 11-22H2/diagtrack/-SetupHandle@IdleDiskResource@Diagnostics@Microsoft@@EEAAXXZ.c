/*
 * XREFs of ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x1802228A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180084200 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008FC10 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800DCD9C (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800F3E00 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800FC178 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801331F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 *     ??$emplace_back@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAA?A_T$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802226C8 (--$emplace_back@V-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1.c)
 *     ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180222808 (-GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::IdleDiskResource::SetupHandle(Microsoft::Diagnostics::IdleDiskResource *this)
{
  unsigned __int16 *v2; // rax
  LPCWSTR *v3; // rcx
  HRESULT v4; // eax
  const WCHAR *v5; // rcx
  char *FileW; // rdi
  const char *v7; // r9
  unsigned int *v8; // rbx
  signed int LastError; // eax
  char v10; // cl
  unsigned int *v11; // rsi
  unsigned int *v12; // rcx
  const char *v13; // r9
  unsigned int i; // edi
  LPCWSTR *v15; // rax
  HRESULT v16; // eax
  const WCHAR *v17; // rcx
  const char *v18; // r9
  __int64 v19; // r8
  LPCWSTR *v20; // rax
  __int64 v21; // rcx
  int v22; // edx
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-89h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-89h]
  DWORD BytesReturned; // [rsp+48h] [rbp-69h] BYREF
  LPVOID lpOutBuffer; // [rsp+50h] [rbp-61h] BYREF
  char *v27; // [rsp+58h] [rbp-59h] BYREF
  void *v28; // [rsp+60h] [rbp-51h] BYREF
  LPCWSTR v29[2]; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-39h]
  unsigned __int64 v31; // [rsp+80h] [rbp-31h]
  LPCWSTR lpFileName[2]; // [rsp+88h] [rbp-29h] BYREF
  unsigned __int64 v33; // [rsp+98h] [rbp-19h]
  unsigned __int64 v34; // [rsp+A0h] [rbp-11h]
  _QWORD Src[4]; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v36[16]; // [rsp+C8h] [rbp+17h] BYREF
  LPCWSTR *v37; // [rsp+D8h] [rbp+27h]
  int v38; // [rsp+E0h] [rbp+2Fh]
  int v39; // [rsp+E4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath(Src);
  std::wstring::wstring(lpFileName, 0xAuLL, 0);
  v2 = (unsigned __int16 *)Src;
  if ( Src[3] >= 8uLL )
    v2 = (unsigned __int16 *)Src[0];
  v3 = lpFileName;
  if ( v34 >= 8 )
    v3 = (LPCWSTR *)lpFileName[0];
  v4 = StringCchPrintfW((wchar_t *)v3, (unsigned int)v33, (wchar_t *)L"\\\\.\\%c:", *v2);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x27,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
      (const char *)(unsigned int)v4,
      dwCreationDisposition);
  v5 = (const WCHAR *)lpFileName;
  if ( v34 >= 8 )
    v5 = lpFileName[0];
  FileW = (char *)CreateFileW(v5, 0, 3u, 0LL, 3u, 0, 0LL);
  v28 = FileW;
  if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2B,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
      v7);
  std::make_unique<unsigned char [0],0>(&lpOutBuffer, 0x20uLL);
  BytesReturned = 0;
  v8 = (unsigned int *)lpOutBuffer;
  if ( !DeviceIoControl(FileW, 0x560000u, 0LL, 0, lpOutBuffer, 0x20u, &BytesReturned, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError == 122 || (v10 = 1, LastError == 234) )
      v10 = 0;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( v10 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        (const char *)(unsigned int)LastError,
        dwCreationDispositiona);
    v11 = (unsigned int *)operator new[](BytesReturned);
    v12 = v8;
    v8 = v11;
    lpOutBuffer = v11;
    if ( v12 )
      operator delete[](v12);
    if ( !DeviceIoControl(FileW, 0x560000u, 0LL, 0, v11, BytesReturned, &BytesReturned, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x39,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        v13);
  }
  for ( i = 0; i < *v8; ++i )
  {
    std::wstring::wstring(v29, 0x104uLL, 0);
    v15 = v29;
    if ( v31 >= 8 )
      v15 = (LPCWSTR *)v29[0];
    v16 = StringCchPrintfW((wchar_t *)v15, (unsigned int)v30, (wchar_t *)L"\\\\.\\PhysicalDrive%u", v8[6 * i + 2]);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        (const char *)(unsigned int)v16,
        dwCreationDispositiona);
    v17 = (const WCHAR *)v29;
    if ( v31 >= 8 )
      v17 = v29[0];
    v27 = (char *)CreateFileW(v17, 0, 3u, 0LL, 3u, 0, 0LL);
    if ( (unsigned __int64)(v27 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x47,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        v18);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::emplace_back<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
      (__int64)this + 56,
      (void **)&v27);
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
    {
      v20 = v29;
      if ( v31 >= 8 )
        v20 = (LPCWSTR *)v29[0];
      if ( v20 )
      {
        v21 = -1LL;
        do
          ++v21;
        while ( *((_WORD *)v20 + v21) );
        v22 = 2 * v21 + 2;
      }
      else
      {
        v22 = 10;
        v20 = (LPCWSTR *)L"NULL";
      }
      v37 = v20;
      v38 = v22;
      v39 = 0;
      McGenEventWrite_EventWriteTransfer(
        PerfTrackScenarioProvider_Context,
        &IdleDetection_Disk_OpenedDisk,
        v19,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v36);
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
  }
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&lpOutBuffer);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v28);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
