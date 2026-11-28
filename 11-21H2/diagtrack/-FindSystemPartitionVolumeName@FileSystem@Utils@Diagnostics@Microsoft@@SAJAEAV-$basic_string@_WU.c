/*
 * XREFs of ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802D0868
 * Callers:
 *     ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x1802D0EEC (-PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18006EDE4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     SyspartGetSystemPartition @ 0x1803043BC (SyspartGetSystemPartition.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName(char *a1)
{
  int SystemPartition; // eax
  _QWORD *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  WCHAR *v9; // rcx
  const char *v10; // r9
  unsigned int LastError; // ebx
  LPWSTR *v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  LPWSTR *v15; // rax
  WCHAR *v16; // rdx
  LPWSTR *v17; // rcx
  DWORD DosDeviceW; // eax
  unsigned __int16 *v19; // r8
  _QWORD *v20; // rcx
  WCHAR *v21; // rdx
  LPWSTR *v22; // rax
  unsigned __int64 v23; // rdx
  int v24; // [rsp+20h] [rbp-98h] BYREF
  HANDLE hFindVolume[2]; // [rsp+28h] [rbp-90h] BYREF
  char v26; // [rsp+38h] [rbp-80h]
  LPWSTR lpszVolumeName[2]; // [rsp+40h] [rbp-78h] BYREF
  DWORD cchBufferLength[2]; // [rsp+50h] [rbp-68h]
  unsigned __int64 v29; // [rsp+58h] [rbp-60h]
  _QWORD v30[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v31; // [rsp+70h] [rbp-48h]
  unsigned __int64 v32; // [rsp+78h] [rbp-40h]
  LPWSTR lpTargetPath[2]; // [rsp+80h] [rbp-38h] BYREF
  DWORD ucchMax[2]; // [rsp+90h] [rbp-28h]
  unsigned __int64 v35; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v24 = 0;
  SystemPartition = SyspartGetSystemPartition(0LL, 0LL, &v24);
  if ( SystemPartition == -1073741789 )
  {
    std::wstring::wstring((__int64)v30, (unsigned __int64)(unsigned int)v24 >> 1, 0);
    v4 = v30;
    if ( v32 >= 8 )
      v4 = (_QWORD *)v30[0];
    v5 = SyspartGetSystemPartition(v4, 2 * v31, &v24);
    if ( v5 >= 0 )
    {
      v7 = v31 - 1;
      v8 = v30;
      if ( v32 >= 8 )
        v8 = (_QWORD *)v30[0];
      --v31;
      *((_WORD *)v8 + v7) = 0;
      std::wstring::wstring((__int64)lpszVolumeName, 0x104uLL, 0);
      v9 = (WCHAR *)lpszVolumeName;
      if ( v29 >= 8 )
        v9 = lpszVolumeName[0];
      hFindVolume[0] = FindFirstVolumeW(v9, cchBufferLength[0]);
      if ( hFindVolume[0] == (HANDLE)-1LL )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x75C,
                      (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                      v10);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpszVolumeName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
        return LastError;
      }
      else
      {
        hFindVolume[1] = hFindVolume;
        v26 = 1;
        v12 = lpszVolumeName;
        if ( v29 >= 8 )
          v12 = (LPWSTR *)lpszVolumeName[0];
        v13 = -1LL;
        do
          ++v13;
        while ( *((_WORD *)v12 + v13) );
        std::wstring::resize(lpszVolumeName, v13);
        while ( 1 )
        {
          v14 = *(_QWORD *)cchBufferLength - 1LL;
          v15 = lpszVolumeName;
          if ( v29 >= 8 )
            v15 = (LPWSTR *)lpszVolumeName[0];
          --*(_QWORD *)cchBufferLength;
          *((_WORD *)v15 + v14) = 0;
          std::wstring::wstring((__int64)lpTargetPath, 0x104uLL, 0);
          v16 = (WCHAR *)lpTargetPath;
          if ( v35 >= 8 )
            v16 = lpTargetPath[0];
          v17 = lpszVolumeName;
          if ( v29 >= 8 )
            v17 = (LPWSTR *)lpszVolumeName[0];
          DosDeviceW = QueryDosDeviceW((LPCWSTR)v17 + 4, v16, ucchMax[0]);
          std::wstring::resize(lpTargetPath, DosDeviceW - 2);
          v19 = (unsigned __int16 *)lpTargetPath;
          if ( v35 >= 8 )
            v19 = (unsigned __int16 *)lpTargetPath[0];
          v20 = v30;
          if ( v32 >= 8 )
            v20 = (_QWORD *)v30[0];
          if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v20, v31, v19, *(__int64 *)ucchMax) )
          {
            std::wstring::operator=(a1, (char *)lpszVolumeName);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpTargetPath);
            FindVolumeClose(hFindVolume[0]);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpszVolumeName);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
            return 0LL;
          }
          std::wstring::resize(lpszVolumeName, 0x104uLL);
          v21 = (WCHAR *)lpszVolumeName;
          if ( v29 >= 8 )
            v21 = lpszVolumeName[0];
          if ( !FindNextVolumeW(hFindVolume[0], v21, cchBufferLength[0]) )
            break;
          v22 = lpszVolumeName;
          if ( v29 >= 8 )
            v22 = (LPWSTR *)lpszVolumeName[0];
          v23 = -1LL;
          do
            ++v23;
          while ( *((_WORD *)v22 + v23) );
          std::wstring::resize(lpszVolumeName, v23);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpTargetPath);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpTargetPath);
        FindVolumeClose(hFindVolume[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpszVolumeName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
        return 0LL;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x754,
             (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
             (const char *)(unsigned int)v5);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
      return v6;
    }
  }
  else if ( SystemPartition >= 0 )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x74F,
             (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
             (const char *)(unsigned int)SystemPartition);
  }
}
