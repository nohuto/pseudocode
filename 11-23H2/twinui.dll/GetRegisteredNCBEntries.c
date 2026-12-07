/*
 * XREFs of ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z
 *     ?GetNCBAvailableEntries@@YAIXZ
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 */

__int64 __fastcall GetRegisteredNCBEntries(
        struct IBackgroundTaskCapability *a1,
        struct ILockScreenApplicationManager *a2,
        const unsigned __int16 *a3,
        struct REGISTERED_NCB_ENTRY **a4,
        unsigned int *a5)
{
  unsigned int *v5; // r15
  void *v10; // rcx
  unsigned int NCBAvailableEntries; // edi
  int RegisteredNCBEntriesForType; // ebx
  struct REGISTERED_NCB_ENTRY *v13; // rsi
  struct REGISTERED_NCB_ENTRY *v15; // [rsp+88h] [rbp+20h] BYREF

  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  NCBAvailableEntries = GetNCBAvailableEntries();
  v15 = 0LL;
  if ( is_mul_ok(NCBAvailableEntries, 0x28uLL) )
  {
    RegisteredNCBEntriesForType = CTCoAllocPolicy::Alloc(v10, 1, 40LL * NCBAvailableEntries, (void **)&v15);
    if ( RegisteredNCBEntriesForType >= 0 )
    {
      LODWORD(a5) = 0;
      v13 = v15;
      RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(
                                      1u,
                                      a1,
                                      (__int64)a2,
                                      a3,
                                      NCBAvailableEntries,
                                      (__int64)v15,
                                      (unsigned int *)&a5);
      if ( RegisteredNCBEntriesForType >= 0 )
      {
        RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(
                                        2u,
                                        a1,
                                        (__int64)a2,
                                        a3,
                                        NCBAvailableEntries,
                                        (__int64)v13,
                                        (unsigned int *)&a5);
        if ( RegisteredNCBEntriesForType >= 0 )
        {
          v15 = 0LL;
          *v5 = (unsigned int)a5;
          *a4 = v13;
        }
      }
      FreeRegisteredNCBEntries((LPVOID **)&v15, NCBAvailableEntries);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)RegisteredNCBEntriesForType;
}
