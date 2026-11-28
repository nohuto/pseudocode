/*
 * XREFs of ?GetNCBAvailableEntries@@YAIXZ @ 0x180413E14
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A1044 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x1804130B4 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18041410C (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180414E90 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 GetNCBAvailableEntries(void)
{
  HMODULE v0; // rcx
  FARPROC ProcAddress; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = qword_180557830;
  v3 = 3;
  if ( qword_180557830
    || (qword_180557830 = LoadLibraryExW(L"iphlpapi.dll", 0LL, 0x800u), (v0 = qword_180557830) != 0LL) )
  {
    ProcAddress = (FARPROC)qword_180557828;
    if ( qword_180557828 )
    {
LABEL_7:
      ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))ProcAddress)(&v3, 0LL, 0LL);
      return v3;
    }
    ProcAddress = GetProcAddress(v0, "InternalGetRtcSlotInformation");
    qword_180557828 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)qword_180557828;
  }
  if ( ProcAddress )
    goto LABEL_7;
  return v3;
}
