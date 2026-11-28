/*
 * XREFs of ?GetReparsePointInfo@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@2@Z @ 0x18032E1AC
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x18032ECDC (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_18032ECDC.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800DD26C (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo(
        __int64 a1,
        int *a2,
        void **a3,
        void **a4)
{
  const WCHAR *v8; // rcx
  HANDLE FileW; // rbx
  int *v10; // rdi
  const char *v11; // r9
  unsigned int LastError; // ebx
  int v13; // eax
  LPCWSTR *v14; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  LPVOID lpOutBuffer; // [rsp+48h] [rbp-51h] BYREF
  void *v18; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v19[4]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v20[4]; // [rsp+78h] [rbp-21h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a2 = 0;
  std::wstring::assign(a3, &LocaleName);
  std::wstring::assign(a4, &LocaleName);
  std::wstring::wstring(lpFileName, *(const void **)a1, *(_QWORD *)(a1 + 8));
  v8 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v8 = lpFileName[0];
  FileW = CreateFileW(v8, 8u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v18 = FileW;
  std::make_unique<unsigned char [0],0>(&lpOutBuffer, 0x4000uLL);
  BytesReturned = 0;
  v10 = (int *)lpOutBuffer;
  if ( DeviceIoControl(FileW, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
  {
    v13 = *v10;
    *a2 = *v10;
    if ( v13 < 0 )
    {
      if ( v13 == -1610612724 )
      {
        std::wstring::wstring(
          v20,
          (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 4) >> 1) + 20,
          (unsigned __int64)*((unsigned __int16 *)v10 + 5) >> 1);
        std::wstring::operator=((__int64)a3, (__int64)v20);
        std::wstring::wstring(
          v19,
          (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 6) >> 1) + 20,
          (unsigned __int64)*((unsigned __int16 *)v10 + 7) >> 1);
        std::wstring::operator=((__int64)a4, (__int64)v19);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
        v14 = (LPCWSTR *)v20;
LABEL_10:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
        goto LABEL_11;
      }
      if ( v13 == -1610612733 )
      {
        std::wstring::wstring(
          v19,
          (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 4) >> 1) + 16,
          (unsigned __int64)*((unsigned __int16 *)v10 + 5) >> 1);
        std::wstring::operator=((__int64)a3, (__int64)v19);
        std::wstring::wstring(
          v20,
          (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 6) >> 1) + 16,
          (unsigned __int64)*((unsigned __int16 *)v10 + 7) >> 1);
        std::wstring::operator=((__int64)a4, (__int64)v20);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
        v14 = (LPCWSTR *)v19;
        goto LABEL_10;
      }
    }
LABEL_11:
    LastError = 0;
    goto LABEL_12;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x726,
                (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                v11);
LABEL_12:
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&lpOutBuffer);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  return LastError;
}
