/*
 * XREFs of ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801A9514
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x18013A764 (-StringCchLengthW@@YAJPEB_W_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     swscanf_s @ 0x18017A510 (swscanf_s.c)
 *     ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x1801A1940 (-DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ.c)
 *     ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x1801A2D14 (-GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z.c)
 *     ?RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_K@Z @ 0x1801A7AF4 (-RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_K@Z.c)
 *     ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z @ 0x1801A7CAC (-RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z.c)
 *     ?RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z @ 0x1801A7D98 (-RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z.c)
 *     ?RegSetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_WPEAU_SECURITY_ATTRIBUTES@@1_K@Z @ 0x1801A7E6C (-RegSetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_WPEAU_SECURITY_ATTRIBUTES@@1_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry(void)
{
  const wchar_t *v0; // rdx
  HKEY v1; // rcx
  const wchar_t *v2; // r8
  const wchar_t *v3; // rdx
  HKEY v4; // rcx
  struct _SECURITY_ATTRIBUTES *v5; // r8
  const wchar_t *v6; // r9
  int v7; // eax
  int v8; // ebx
  bool v9; // cc
  DWORDLONG ullTotalPhys; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  HMODULE Library; // rax
  const wchar_t *v15; // rdx
  HKEY v16; // rcx
  HMODULE v17; // rdi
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
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG TotalMemoryInKilobytes; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v33; // [rsp+98h] [rbp-70h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t v35[64]; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t v36[64]; // [rsp+168h] [rbp+60h] BYREF

  memset_0(&Buffer, 0, sizeof(Buffer));
  memset_0(v35, 0, sizeof(v35));
  *(_DWORD *)IsPortable = 0;
  *(_DWORD *)v26 = 0;
  hKey = 0LL;
  IsPortable[4] = 0;
  TotalMemoryInKilobytes = 0LL;
  v27 = 0;
  v28 = 0;
  memset_0(v36, 0, sizeof(v36));
  memset(v29, 0, sizeof(v29));
  v33 = 0LL;
  SystemTimeAsFileTime = 0LL;
  if ( (unsigned int)Microsoft::CommonDatapoints::RegGetDWord64Value(v1, v0, v2, (BYTE *)&v33) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::CommonDatapoints::RegSetDWord64Value(v4, v3, v5, v6, SystemTimeAsFileTime);
  }
  v7 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &hKey,
         0LL);
  v8 = v7;
  v9 = v7 <= 0;
  if ( v7 )
  {
LABEL_48:
    if ( !v9 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    goto LABEL_50;
  }
  if ( hKey )
  {
    *(_DWORD *)v26 = GetActiveProcessorCount(0xFFFFu);
    v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x1Fu, 4u, v26, 4u);
    if ( v8 >= 0 )
    {
      Buffer.dwLength = 64;
      if ( !GlobalMemoryStatusEx(&Buffer) )
        goto LABEL_55;
      ullTotalPhys = 1LL;
      v11 = 0;
      while ( ullTotalPhys < Buffer.ullTotalPhys )
      {
        ullTotalPhys *= 2LL;
        if ( (unsigned int)++v11 >= 0x40 )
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
      v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x23u, 4u, IsPortable, 4u);
      if ( v8 >= 0 )
      {
LABEL_55:
        if ( !GetPhysicallyInstalledSystemMemory(&TotalMemoryInKilobytes)
          || (*(_DWORD *)IsPortable = TotalMemoryInKilobytes >> 10,
              v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x28C1u, 4u, IsPortable, 4u),
              v8 >= 0) )
        {
          *(_DWORD *)IsPortable = IsOS(0x1Cu);
          v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x260u, 4u, IsPortable, 4u);
          if ( v8 >= 0 )
          {
            *(_DWORD *)IsPortable = PowerDeterminePlatformRoleEx(2LL);
            v7 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x1F89u, 4u, IsPortable, 4u);
            v8 = v7;
            v9 = v7 <= 0;
            if ( !v7 )
            {
              *(_DWORD *)IsPortable = 0;
              if ( NtPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u) >= 0 )
              {
                v12 = *(_DWORD *)IsPortable;
                if ( (_BYTE)OutputBuffer )
                  v12 = 1;
                *(_DWORD *)IsPortable = v12;
              }
              v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x244Au, 4u, IsPortable, 4u);
              if ( v8 >= 0 )
              {
                *(_DWORD *)IsPortable = 0;
                if ( RtlCheckPortableOperatingSystem(&IsPortable[4]) < 0 )
                  goto LABEL_30;
                v13 = *(_DWORD *)IsPortable;
                if ( IsPortable[4] )
                  v13 = 1;
                *(_DWORD *)IsPortable = v13;
                v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x23EDu, 4u, IsPortable, 4u);
                if ( v8 >= 0 )
                {
LABEL_30:
                  *(_DWORD *)IsPortable = Microsoft::CommonDatapoints::DetermineInstallType();
                  v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x244Cu, 4u, IsPortable, 4u);
                  if ( v8 >= 0 )
                  {
                    if ( (int)Microsoft::CommonDatapoints::GetDiskGeometry(&v27, &v28) < 0
                      || (v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B8u,
                                 4u,
                                 (unsigned __int8 *)&v27,
                                 4u),
                          v8 >= 0)
                      && (v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B9u,
                                 4u,
                                 (unsigned __int8 *)&v28,
                                 4u),
                          v8 >= 0) )
                    {
                      Library = LoadLibraryExW(L"ReAgent.dll", 0LL, 0x800u);
                      v17 = Library;
                      if ( Library )
                      {
                        ProcAddress = GetProcAddress(Library, "WinReIsWimBootEnabled");
                        if ( ProcAddress )
                        {
                          *(_DWORD *)IsPortable = 0;
                          v19 = ((__int64 (__fastcall *)(_QWORD))ProcAddress)(0LL);
                          v20 = *(_DWORD *)IsPortable;
                          if ( v19 )
                            v20 = 1;
                          *(_DWORD *)IsPortable = v20;
                          v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31BAu,
                                 4u,
                                 IsPortable,
                                 4u);
                          if ( v8 < 0 )
                            goto LABEL_47;
                        }
                      }
                      v35[0] = 0;
                      v32 = 0LL;
                      if ( (unsigned int)Microsoft::CommonDatapoints::RegGetStringValue(
                                           v16,
                                           v15,
                                           (const wchar_t *)L"BuildLabEx",
                                           (BYTE *)v35,
                                           dwOptions)
                        || (v35[63] = 19456, swscanf_s(v35, L"%*d.%*d.%*[^.].%[^.].%d-%d", v36, 64LL, v29, &v29[4]) != 3)
                        || (v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C0u, 4u, v29, 4u),
                            v8 >= 0)
                        && (v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C1u, 4u, &v29[4], 4u),
                            v8 >= 0)
                        && (v8 = StringCchLengthW(v36, 0x40uLL, &v32), v8 >= 0)
                        && (v8 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                   hKey,
                                   0x31C2u,
                                   1u,
                                   (unsigned __int8 *)v36,
                                   2 * (int)v32 + 2),
                            v8 >= 0) )
                      {
                        v8 = 0;
                      }
                      if ( v17 )
LABEL_47:
                        FreeLibrary(v17);
                    }
                  }
                }
              }
              goto LABEL_50;
            }
            goto LABEL_48;
          }
        }
      }
    }
  }
LABEL_50:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}
