/*
 * XREFs of ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801ABBE4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4CC8 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@QEAA@XZ @ 0x1800E50A0 (--1-$unique_any@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@Q.c)
 *     ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x1800F4084 (-StringCchLengthW@@YAJPEB_W_KPEA_K@Z.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18013A778 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x180159A28 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     swscanf_s @ 0x180169D90 (swscanf_s.c)
 *     ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x18019DC4C (-DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ.c)
 *     ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x1801A3C34 (-GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z.c)
 *     ?RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_K@Z @ 0x1801A8CEC (-RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_K@Z.c)
 *     ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z @ 0x1801A8E8C (-RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z.c)
 *     ?RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z @ 0x1801A8F78 (-RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z.c)
 *     ?RegSetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_WPEAU_SECURITY_ATTRIBUTES@@1_K@Z @ 0x1801A904C (-RegSetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_WPEAU_SECURITY_ATTRIBUTES@@1_.c)
 *     ?reset@?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1801ACCC8 (-reset@-$unique_any@U-$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@Z$0A@@tlx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry(void)
{
  const wchar_t *v0; // rdx
  HKEY v1; // rcx
  const wchar_t *v2; // r8
  const wchar_t *v3; // rdx
  HKEY v4; // rcx
  struct _SECURITY_ATTRIBUTES *v5; // r8
  const wchar_t *v6; // r9
  HKEY *phkResult; // rax
  int Key; // eax
  int v9; // ebx
  bool v10; // cc
  DWORDLONG ullTotalPhys; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  HMODULE Library; // rax
  const wchar_t *v16; // rdx
  HMODULE v17; // rcx
  FARPROC ProcAddress; // rax
  int v19; // eax
  int v20; // ecx
  DWORD dwOptions; // [rsp+28h] [rbp-E0h]
  BOOLEAN IsPortable[8]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  int OutputBuffer; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int8 v26[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v27; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-94h] BYREF
  unsigned __int8 v29[8]; // [rsp+78h] [rbp-90h] BYREF
  HMODULE hModule; // [rsp+80h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG TotalMemoryInKilobytes; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v33; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v34; // [rsp+A0h] [rbp-68h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t v36[64]; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t v37[64]; // [rsp+168h] [rbp+60h] BYREF

  memset_0(&Buffer, 0, sizeof(Buffer));
  memset_0(v36, 0, sizeof(v36));
  *(_DWORD *)IsPortable = 0;
  *(_DWORD *)v26 = 0;
  hKey = 0LL;
  IsPortable[4] = 0;
  TotalMemoryInKilobytes = 0LL;
  v27 = 0;
  v28 = 0;
  memset_0(v37, 0, sizeof(v37));
  memset(v29, 0, sizeof(v29));
  hModule = 0LL;
  v34 = 0LL;
  SystemTimeAsFileTime = 0LL;
  if ( (unsigned int)Microsoft::CommonDatapoints::RegGetDWord64Value(v1, v0, v2, (BYTE *)&v34) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::CommonDatapoints::RegSetDWord64Value(v4, v3, v5, v6, SystemTimeAsFileTime);
  }
  phkResult = tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
  Key = RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          phkResult,
          0LL);
  v9 = Key;
  v10 = Key <= 0;
  if ( Key )
  {
LABEL_46:
    if ( !v10 )
      v9 = (unsigned __int16)Key | 0x80070000;
    goto LABEL_48;
  }
  if ( hKey )
  {
    *(_DWORD *)v26 = GetActiveProcessorCount(0xFFFFu);
    v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x1Fu, 4u, v26, 4u);
    if ( v9 >= 0 )
    {
      Buffer.dwLength = 64;
      if ( !GlobalMemoryStatusEx(&Buffer) )
        goto LABEL_51;
      ullTotalPhys = 1LL;
      v12 = 0;
      while ( ullTotalPhys < Buffer.ullTotalPhys )
      {
        ullTotalPhys *= 2LL;
        if ( (unsigned int)++v12 >= 0x40 )
        {
          if ( ullTotalPhys < Buffer.ullTotalPhys )
          {
            ullTotalPhys = Buffer.ullTotalPhys;
            goto LABEL_16;
          }
          break;
        }
      }
      if ( ullTotalPhys - Buffer.ullTotalPhys > 0x1000000 )
      {
        ullTotalPhys >>= 1;
        if ( ullTotalPhys < Buffer.ullTotalPhys && Buffer.ullTotalPhys - ullTotalPhys > 0x1000000 )
          ullTotalPhys = Buffer.ullTotalPhys;
      }
LABEL_16:
      *(_DWORD *)IsPortable = ullTotalPhys >> 20;
      v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x23u, 4u, IsPortable, 4u);
      if ( v9 >= 0 )
      {
LABEL_51:
        if ( !GetPhysicallyInstalledSystemMemory(&TotalMemoryInKilobytes)
          || (*(_DWORD *)IsPortable = TotalMemoryInKilobytes >> 10,
              v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x28C1u, 4u, IsPortable, 4u),
              v9 >= 0) )
        {
          *(_DWORD *)IsPortable = IsOS(0x1Cu);
          v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x260u, 4u, IsPortable, 4u);
          if ( v9 >= 0 )
          {
            *(_DWORD *)IsPortable = PowerDeterminePlatformRoleEx(2LL);
            Key = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x1F89u, 4u, IsPortable, 4u);
            v9 = Key;
            v10 = Key <= 0;
            if ( !Key )
            {
              *(_DWORD *)IsPortable = 0;
              if ( NtPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u) >= 0 )
              {
                v13 = *(_DWORD *)IsPortable;
                if ( (_BYTE)OutputBuffer )
                  v13 = 1;
                *(_DWORD *)IsPortable = v13;
              }
              v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x244Au, 4u, IsPortable, 4u);
              if ( v9 >= 0 )
              {
                *(_DWORD *)IsPortable = 0;
                if ( RtlCheckPortableOperatingSystem(&IsPortable[4]) < 0 )
                  goto LABEL_30;
                v14 = *(_DWORD *)IsPortable;
                if ( IsPortable[4] )
                  v14 = 1;
                *(_DWORD *)IsPortable = v14;
                v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x23EDu, 4u, IsPortable, 4u);
                if ( v9 >= 0 )
                {
LABEL_30:
                  *(_DWORD *)IsPortable = Microsoft::CommonDatapoints::DetermineInstallType();
                  v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x244Cu, 4u, IsPortable, 4u);
                  if ( v9 >= 0 )
                  {
                    if ( (int)Microsoft::CommonDatapoints::GetDiskGeometry(&v27, &v28) < 0
                      || (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B8u,
                                 4u,
                                 (unsigned __int8 *)&v27,
                                 4u),
                          v9 >= 0)
                      && (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B9u,
                                 4u,
                                 (unsigned __int8 *)&v28,
                                 4u),
                          v9 >= 0) )
                    {
                      Library = LoadLibraryExW(L"ReAgent.dll", 0LL, 0x800u);
                      tlx::unique_any<tlx::handle_traits<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),0>>::reset(
                        &hModule,
                        Library);
                      v17 = hModule;
                      if ( !hModule )
                        goto LABEL_39;
                      ProcAddress = GetProcAddress(hModule, "WinReIsWimBootEnabled");
                      if ( !ProcAddress )
                        goto LABEL_39;
                      *(_DWORD *)IsPortable = 0;
                      v19 = ((__int64 (__fastcall *)(_QWORD))ProcAddress)(0LL);
                      v20 = *(_DWORD *)IsPortable;
                      if ( v19 )
                        v20 = 1;
                      *(_DWORD *)IsPortable = v20;
                      v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31BAu, 4u, IsPortable, 4u);
                      if ( v9 >= 0 )
                      {
LABEL_39:
                        v36[0] = 0;
                        v33 = 0LL;
                        if ( (unsigned int)Microsoft::CommonDatapoints::RegGetStringValue(
                                             (HKEY)v17,
                                             v16,
                                             L"BuildLabEx",
                                             (BYTE *)v36,
                                             dwOptions)
                          || (v36[63] = 19456,
                              swscanf_s(v36, L"%*d.%*d.%*[^.].%[^.].%d-%d", v37, 64LL, v29, &v29[4]) != 3)
                          || (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C0u, 4u, v29, 4u),
                              v9 >= 0)
                          && (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                     hKey,
                                     0x31C1u,
                                     4u,
                                     &v29[4],
                                     4u),
                              v9 >= 0)
                          && (v9 = StringCchLengthW(v37, 0x40uLL, &v33), v9 >= 0)
                          && (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                     hKey,
                                     0x31C2u,
                                     1u,
                                     (unsigned __int8 *)v37,
                                     2 * (int)v33 + 2),
                              v9 >= 0) )
                        {
                          v9 = 0;
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_48;
            }
            goto LABEL_46;
          }
        }
      }
    }
  }
LABEL_48:
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&hModule);
  tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
  return (unsigned int)v9;
}
