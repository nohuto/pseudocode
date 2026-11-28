/*
 * XREFs of ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010E1B4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x18010C6F4 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18010F6C4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilGetFeatureConfigurations@@YAJPEAVCString@@@Z @ 0x18010F718 (-UtilGetFeatureConfigurations@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18010F97C (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x18010FB3C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x18010FE78 (-UtilIsEdu@@YAJPEAK@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180110008 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801100A0 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x180110308 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18011041C (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x180110788 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z @ 0x18011094C (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1802865A4 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OsInformation::PopulateOsInformation(OsInformation *this)
{
  void *v2; // r13
  void *v3; // rsi
  _WORD *v4; // r12
  NTSTATUS Version; // ebx
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  HKEY v8; // rcx
  unsigned __int64 v9; // r9
  unsigned int v10; // r9d
  _FILETIME v11; // rbx
  int v12; // r14d
  int v13; // ebx
  LSTATUS v14; // eax
  __int64 v15; // r15
  unsigned int v17; // r9d
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  _WORD **v20; // rbx
  int v21; // ebx
  LSTATUS v22; // eax
  unsigned int v23; // r9d
  unsigned int v24; // ebx
  __int64 v25; // rbx
  unsigned int v26; // r14d
  unsigned int v27; // ebx
  unsigned int v28; // r9d
  signed int LastError; // eax
  CString *v30; // rbx
  unsigned int v31; // r9d
  unsigned int v32; // r9d
  unsigned int v33; // r9d
  unsigned int v34; // r9d
  unsigned int v35; // r9d
  unsigned int v36; // r9d
  LSTATUS v37; // eax
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  void *v40; // r13
  LSTATUS ValueW; // eax
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rax
  void *v44; // rbx
  LSTATUS v45; // eax
  int pvData; // [rsp+30h] [rbp-D8h]
  int pvDatae; // [rsp+30h] [rbp-D8h]
  int pvDataf; // [rsp+30h] [rbp-D8h]
  int pvDataa; // [rsp+30h] [rbp-D8h]
  int pvDatag; // [rsp+30h] [rbp-D8h]
  int pvDatah; // [rsp+30h] [rbp-D8h]
  int pvDatai; // [rsp+30h] [rbp-D8h]
  int pvDatab; // [rsp+30h] [rbp-D8h]
  int pvDatac; // [rsp+30h] [rbp-D8h]
  int pvDataj; // [rsp+30h] [rbp-D8h]
  int pvDatak; // [rsp+30h] [rbp-D8h]
  int pvDatal; // [rsp+30h] [rbp-D8h]
  int pvDatam; // [rsp+30h] [rbp-D8h]
  int pvDatan; // [rsp+30h] [rbp-D8h]
  int pvDatad; // [rsp+30h] [rbp-D8h]
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+58h] [rbp-B0h] BYREF
  void *v64[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v65[2]; // [rsp+70h] [rbp-98h] BYREF
  _FILETIME FileTime; // [rsp+80h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-80h] BYREF
  void *v68[2]; // [rsp+90h] [rbp-78h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+A0h] [rbp-68h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v71; // [rsp+1ECh] [rbp+E4h]
  unsigned __int8 v72; // [rsp+1F2h] [rbp+EAh]
  unsigned int v73; // [rsp+1F4h] [rbp+ECh]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x120uLL);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  hkey = 0LL;
  v2 = 0LL;
  v64[0] = 0LL;
  v64[1] = 0LL;
  v3 = 0LL;
  v68[0] = 0LL;
  v68[1] = 0LL;
  v4 = 0LL;
  v65[0] = 0LL;
  v65[1] = 0LL;
  if ( *(_DWORD *)this )
    return 1LL;
  VersionInformation.dwOSVersionInfoSize = 292;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
  {
    v24 = Version | 0x10000000;
  }
  else
  {
    *((_QWORD *)this + 6) = v73;
    if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, (PDWORD)this + 9) )
    {
      GetNativeSystemInfo(&SystemInfo);
      *((_DWORD *)this + 1) = VersionInformation.dwMajorVersion;
      *((_DWORD *)this + 2) = VersionInformation.dwMinorVersion;
      *((_DWORD *)this + 3) = VersionInformation.dwBuildNumber;
      *((_DWORD *)this + 7) = GetSystemDefaultLCID();
      *((_DWORD *)this + 8) = GetUserGeoID(0x10u);
      *((_DWORD *)this + 14) = v72;
      *((_DWORD *)this + 15) = VersionInformation.dwPlatformId;
      *((_DWORD *)this + 5) = v71;
      *((_DWORD *)this + 6) = SystemInfo.wProcessorArchitecture;
      *((_DWORD *)this + 10) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"608",
                                 v6,
                                 0LL,
                                 pvData);
      *((_DWORD *)this + 4) = UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                (const wchar_t *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                                L"UBR",
                                v7,
                                0LL,
                                pvDatae);
      *((_QWORD *)this + 8) = UtilRegGetQWORD(
                                v8,
                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
                                L"TelemetryProtocolServerRoles",
                                v9,
                                0LL,
                                pvDataf);
      v11 = 0LL;
      if ( (int)UtilGetInstallTime(&FileTime) >= 0 )
        v11 = FileTime;
      if ( v11 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( *(_QWORD *)&SystemTimeAsFileTime > *(unsigned __int64 *)&v11 )
          *((_DWORD *)this + 18) = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v11) / 0x23C34600uLL;
      }
      *((_DWORD *)this + 19) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"9292",
                                 v10,
                                 0LL,
                                 pvDataa);
      pcbData[0] = 0;
      v12 = -2147467259;
      v13 = -2147467259;
      phkResult = HKEY_LOCAL_MACHINE;
      v14 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Internet Explorer", 0, 0x101u, &phkResult);
      v15 = -1LL;
      if ( v14 )
      {
        v13 = ERROR_HR_FROM_WIN32(v14);
      }
      else
      {
        if ( RegGetValueW(phkResult, 0LL, L"svcVersion", 2u, 0LL, 0LL, pcbData) )
        {
          v13 = UtilExpandEnvVariable(&LocaleName, (struct CString *)v64);
        }
        else
        {
          v38 = ((unsigned __int64)pcbData[0] >> 1) + 1;
          v39 = 2 * v38;
          if ( !is_mul_ok(v38, 2uLL) )
            v39 = -1LL;
          v40 = operator new[](v39, (const struct std::nothrow_t *)&std::nothrow);
          if ( v40 )
          {
            ValueW = RegGetValueW(phkResult, 0LL, L"svcVersion", 2u, 0LL, v40, pcbData);
            if ( ValueW )
            {
              v13 = ERROR_HR_FROM_WIN32(ValueW);
            }
            else
            {
              v13 = CString::Copy((CString *)v64, (const wchar_t *)v40);
              if ( v13 >= 0 )
                v13 = 0;
            }
            operator delete[](v40);
          }
        }
        v2 = v64[0];
      }
      if ( phkResult && phkResult != HKEY_LOCAL_MACHINE )
        RegCloseKey(phkResult);
      if ( v13 < 0
        || UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const wchar_t *)L"SOFTWARE\\Microsoft\\Internet Explorer",
             L"svcUpdateVersion",
             (const wchar_t *)&LocaleName,
             (struct CString *)v68,
             1,
             1) < 0 )
      {
        v30 = (OsInformation *)((char *)this + 80);
      }
      else
      {
        v30 = (OsInformation *)((char *)this + 80);
        if ( (int)CString::Sprintf((OsInformation *)((char *)this + 80), L"%s-%s", v2, v68[0]) >= 0 )
          goto LABEL_63;
      }
      CString::UnInitialize(v30, 0);
LABEL_63:
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const wchar_t *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"EditionID",
             L"Unknown",
             (OsInformation *)((char *)this + 248),
             0,
             1) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 248), 0);
      *((_DWORD *)this + 24) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"9197",
                                 v31,
                                 0LL,
                                 pvDatac);
      *((_DWORD *)this + 25) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"35",
                                 v32,
                                 0LL,
                                 pvDataj);
      *((_DWORD *)this + 26) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12729",
                                 v33,
                                 0LL,
                                 pvDatak);
      *((_DWORD *)this + 27) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12730",
                                 v34,
                                 0LL,
                                 pvDatal);
      *((_DWORD *)this + 28) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12736",
                                 v35,
                                 0LL,
                                 pvDatam);
      *((_DWORD *)this + 29) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12737",
                                 v36,
                                 0LL,
                                 pvDatan);
      if ( (int)UtilGetBuildBranch((OsInformation *)((char *)this + 120)) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 120), 0);
      pcbData[0] = 0;
      phkResult = HKEY_LOCAL_MACHINE;
      v37 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x101u, &phkResult);
      if ( v37 )
      {
        v12 = ERROR_HR_FROM_WIN32(v37);
      }
      else if ( RegGetValueW(phkResult, 0LL, L"CurrentType", 2u, 0LL, 0LL, pcbData) )
      {
        v12 = UtilExpandEnvVariable(&LocaleName, (struct CString *)v65);
        v4 = (_WORD *)v65[0];
      }
      else
      {
        v42 = ((unsigned __int64)pcbData[0] >> 1) + 1;
        v43 = 2 * v42;
        if ( !is_mul_ok(v42, 2uLL) )
          v43 = -1LL;
        v44 = operator new[](v43, (const struct std::nothrow_t *)&std::nothrow);
        if ( v44 )
        {
          v45 = RegGetValueW(phkResult, 0LL, L"CurrentType", 2u, 0LL, v44, pcbData);
          if ( v45 )
          {
            v12 = ERROR_HR_FROM_WIN32(v45);
          }
          else
          {
            v12 = CString::Copy((CString *)v65, (const wchar_t *)v44);
            if ( v12 >= 0 )
              v12 = 0;
            v4 = (_WORD *)v65[0];
          }
          operator delete[](v44);
        }
      }
      if ( phkResult && phkResult != HKEY_LOCAL_MACHINE )
        RegCloseKey(phkResult);
      if ( v12 >= 0 )
      {
        if ( v4 )
        {
          v25 = -1LL;
          do
            ++v25;
          while ( v4[v25] );
          do
            ++v15;
          while ( aChecked[v15] );
          if ( (unsigned int)v25 >= (unsigned int)v15 )
          {
            v26 = 0;
            v27 = v25 - v15;
            while ( v26 <= v27 )
            {
              if ( !(unsigned int)_o__wcsnicmp(&v4[v26], L"Checked", (unsigned int)v15) )
              {
                if ( &v4[v26] )
                  *((_DWORD *)this + 34) = 1;
                break;
              }
              ++v26;
            }
          }
        }
      }
      *((_DWORD *)this + 35) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12675",
                                 v28,
                                 0LL,
                                 pvDatad);
      *((_DWORD *)this + 36) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12676",
                                 v17,
                                 0LL,
                                 pvDatag);
      *((_DWORD *)this + 37) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12677",
                                 v18,
                                 0LL,
                                 pvDatah);
      *((_DWORD *)this + 38) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                 L"12678",
                                 v19,
                                 0LL,
                                 pvDatai);
      v20 = (_WORD **)((char *)this + 160);
      if ( (int)UtilGetPlatformVersion((OsInformation *)((char *)this + 160)) >= 0 )
      {
        if ( (int)CString::Sprintf(
                    (OsInformation *)((char *)this + 160),
                    L"%d.%d.%s",
                    VersionInformation.dwMajorVersion,
                    VersionInformation.dwMinorVersion,
                    *((_QWORD *)this + 20)) < 0 )
          CString::UnInitialize((OsInformation *)((char *)this + 160), 0);
      }
      else
      {
        if ( *v20 )
          **v20 = 0;
        *((_DWORD *)this + 43) = 0;
      }
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
             L"UpdateID",
             (const wchar_t *)&LocaleName,
             (OsInformation *)((char *)this + 184),
             1,
             1) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 184), 0);
      if ( (int)UtilGetRingName((OsInformation *)((char *)this + 200)) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 200), 0);
      if ( (int)UtilGetFlightIdString((OsInformation *)((char *)this + 216)) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 216), 0);
      if ( (int)UtilGetFeatureConfigurations((OsInformation *)((char *)this + 232)) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 232), 0);
      pcbData[0] = 0;
      LODWORD(phkResult) = 4;
      hkey = HKEY_LOCAL_MACHINE;
      v21 = 0;
      v22 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control", 0, 0x101u, &hkey);
      if ( (v22 || (v22 = RegGetValueW(hkey, 0LL, L"ContainerType", 0x10u, 0LL, pcbData, (LPDWORD)&phkResult)) != 0)
        && (int)ERROR_HR_FROM_WIN32(v22) < 0 )
      {
        pcbData[0] = 0;
        v21 = 1;
      }
      if ( hkey && hkey != HKEY_LOCAL_MACHINE )
        RegCloseKey(hkey);
      if ( !v21 && (int)CString::Sprintf((OsInformation *)((char *)this + 280), L"%u", pcbData[0]) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 280), 0);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const wchar_t *)L"SYSTEM\\CurrentControlSet\\Control",
             L"ContainerId",
             (const wchar_t *)&LocaleName,
             (OsInformation *)((char *)this + 264),
             0,
             1) < 0 )
        CString::UnInitialize((OsInformation *)((char *)this + 264), 0);
      if ( (int)UtilIsEdu((unsigned int *)this + 44) < 0 )
        *((_DWORD *)this + 44) = 0;
      *((_DWORD *)this + 74) = UtilRegGetDWORD(
                                 HKEY_LOCAL_MACHINE,
                                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Component Based Servicing\\Interface",
                                 L"ServicingInProgress",
                                 v23,
                                 0LL,
                                 pvDatab);
      v24 = 0;
      *(_DWORD *)this = 1;
      v3 = v68[0];
      v2 = v64[0];
      goto LABEL_36;
    }
    LastError = GetLastError();
    v24 = LastError;
    if ( LastError > 0 )
      v24 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_36:
  if ( v4 )
    operator delete[](v4);
  if ( v3 )
    operator delete[](v3);
  if ( v2 )
    operator delete[](v2);
  return v24;
}
