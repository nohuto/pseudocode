/*
 * XREFs of IppStartProtocolManager @ 0x1C00C4460
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeProtocolSettings @ 0x1C00C46B8 (IppInitializeProtocolSettings.c)
 *     PplCreateLookasideList @ 0x1C00C5D20 (PplCreateLookasideList.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Ipv6ReloadRegistryConfig @ 0x1C00D42BC (Ipv6ReloadRegistryConfig.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IppCleanupProtocolManager @ 0x1C017DA30 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C017DB94 (IppInitializeProtocolGlobals.c)
 *     IppStopProtocolManager @ 0x1C017DC50 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C017DF20 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C0248A98 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C027D950 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  char v4[16]; // [rsp+50h] [rbp-68h] BYREF
  _DWORD SystemInformation[16]; // [rsp+60h] [rbp-58h] BYREF

  v4[0] = -1;
  dword_1C0219620 = 1;
  dword_1C0213C50 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  else
    v0 = 0x40000;
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_1C02149F0, 6LL, 0LL, 0, 0, v4, 1, 44);
  if ( v4[0] != -1 )
  {
    if ( v4[0] )
    {
      LOBYTE(Ipv4Global) = 1;
LABEL_9:
      started = IppStartModules(off_1C0219738, (unsigned int)dword_1C0219740, &dword_1C0219744, &Ipv4Global);
      if ( started < 0 )
        goto LABEL_11;
      started = IppInitializeProtocolSettings(&Ipv4Global);
      if ( started < 0 )
        goto LABEL_11;
      goto LABEL_16;
    }
    LOBYTE(Ipv4Global) = 0;
  }
  if ( (_BYTE)Ipv4Global )
    goto LABEL_9;
  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
  if ( ErrorLogEntry )
  {
    ErrorLogEntry[3] = 1073746027;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  IppInitializeProtocolGlobals(&Ipv4Global);
LABEL_16:
  if ( off_1C020F020 == &NPI_MS_IPV6_MODULEID )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
    Ipv6ReloadRegistryConfig();
  }
  started = IppStartModules(off_1C0213D68, (unsigned int)dword_1C0213D70, &dword_1C0213D74, &Ipv6Global);
  if ( started >= 0 )
  {
    started = IppInitializeProtocolSettings(&Ipv6Global);
    if ( started >= 0 )
    {
      IppJoinPathArgsPool = (PVOID)PplCreateLookasideList(0, 0, 0x98uLL, 0x706A5049u, 0, 0x706A5049u);
      if ( IppJoinPathArgsPool )
      {
        _InterlockedExchangeAdd(&IpModuleStatus, 4u);
        return (unsigned int)started;
      }
      started = -1073741670;
    }
  }
LABEL_11:
  IppStopProtocolManager(0LL);
  IppWaitProtocolManager(0LL);
  IppCleanupProtocolManager(0LL);
  return (unsigned int)started;
}
