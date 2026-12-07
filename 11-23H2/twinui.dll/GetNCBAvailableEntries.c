/*
 * XREFs of ?GetNCBAvailableEntries@@YAIXZ
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 GetNCBAvailableEntries(void)
{
  HMODULE v0; // rcx
  FARPROC ProcAddress; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = qword_180555590;
  v3 = 3;
  if ( qword_180555590
    || (qword_180555590 = LoadLibraryExW(L"iphlpapi.dll", 0LL, 0x800u), (v0 = qword_180555590) != 0LL) )
  {
    ProcAddress = (FARPROC)qword_180555598;
    if ( qword_180555598 )
    {
LABEL_7:
      ProcAddress(&v3, 0LL, 0LL);
      return v3;
    }
    ProcAddress = GetProcAddress(v0, "InternalGetRtcSlotInformation");
    qword_180555598 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)qword_180555598;
  }
  if ( ProcAddress )
  {
    goto LABEL_7;
  }
  return v3;
}
