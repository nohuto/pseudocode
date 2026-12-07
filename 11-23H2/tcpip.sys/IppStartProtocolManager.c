/*
 * XREFs of IppStartProtocolManager
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppCleanupProtocolManager
 *     IppInitializeProtocolGlobals
 *     IppInitializeProtocolSettings
 *     IppRegQueryDwordValue
 *     IppStartModules
 *     IppStopProtocolManager
 *     IppWaitProtocolManager
 *     Ipv6ReloadRegistryConfig
 *     memset
 *     PplCreateLookasideList
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  __int64 v1; // rdx
  int started; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  _DWORD *ErrorLogEntry; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  SIZE_T v11; // [rsp+20h] [rbp-98h]
  __int64 v12; // [rsp+28h] [rbp-90h]
  __int64 v13; // [rsp+38h] [rbp-80h]
  __int64 v14; // [rsp+40h] [rbp-78h]
  char v15[16]; // [rsp+50h] [rbp-68h] BYREF
  _DWORD SystemInformation[16]; // [rsp+60h] [rbp-58h] BYREF

  v15[0] = -1;
  dword_1C0219620 = 1;
  dword_1C0213C50 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  }
  else
  {
    v0 = 0x40000;
  }
  LODWORD(v14) = 44;
  LODWORD(v13) = 1;
  IppDefaultMemoryLimitOfBuffers = v0;
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  NsiGetParameter(0LL, (__int64)off_1C02149F0, 6LL, 0LL, v11, v12, (__int64)v15, v13, v14);
  if ( v15[0] != -1 )
  {
    if ( v15[0] )
    {
      LOBYTE(Ipv4Global) = 1;
LABEL_9:
      started = IppStartModules((__int64)off_1C0219738, dword_1C0219740, &dword_1C0219744, (__int64)&Ipv4Global);
      if ( started < 0 )
      {
        goto LABEL_11;
      }
      started = IppInitializeProtocolSettings((__int64)&Ipv4Global, v1, v3, v4);
      if ( started < 0 )
      {
        goto LABEL_11;
      }
      goto LABEL_16;
    }
    LOBYTE(Ipv4Global) = 0;
  }
  if ( (_BYTE)Ipv4Global )
  {
    goto LABEL_9;
  }
  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
  if ( ErrorLogEntry )
  {
    ErrorLogEntry[3] = 1073746027;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  IppInitializeProtocolGlobals((__int64)&Ipv4Global);
LABEL_16:
  if ( off_1C020F020 == &NPI_MS_IPV6_MODULEID )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents",
      &byte_1C020F004);
    Ipv6ReloadRegistryConfig();
  }
  started = IppStartModules((__int64)off_1C0213D68, dword_1C0213D70, &dword_1C0213D74, (__int64)&Ipv6Global);
  if ( started >= 0 )
  {
    started = IppInitializeProtocolSettings((__int64)&Ipv6Global, v7, v8, v9);
    if ( started >= 0 )
    {
      IppJoinPathArgsPool = PplCreateLookasideList(0LL, 0LL, v10, 0, 0x98uLL, 0x706A5049u, 0, 'pjPI');
      if ( IppJoinPathArgsPool )
      {
        _InterlockedExchangeAdd(&IpModuleStatus, 4u);
        return (unsigned int)started;
      }
      started = -1073741670;
    }
  }
LABEL_11:
  IppStopProtocolManager();
  IppWaitProtocolManager();
  IppCleanupProtocolManager(0LL);
  return (unsigned int)started;
}
