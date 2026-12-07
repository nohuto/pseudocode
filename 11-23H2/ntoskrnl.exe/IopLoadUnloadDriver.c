/*
 * XREFs of IopLoadUnloadDriver
 * Callers:
 *     IopCompleteUnloadOrDelete
 *     IopLoadDriverImage
 * Callees:
 *     _guard_dispatch_icall
 *     DifIsPluginRunningWithoutReboot
 *     Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage
 *     IopCallDriverReinitializationRoutines
 *     IopLoadDriver
 *     IopOpenRegistryKey
 *     KeSetEvent
 *     VfDriverProcessUnload
 *     VfIsVerifierEnabled
 */

LONG __fastcall IopLoadUnloadDriver(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  KeyHandle = 0LL;
  Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage();
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    (*(void (**)(void))(v2 + 104))();
    if ( (unsigned int)VfIsVerifierEnabled() || DifIsPluginRunningWithoutReboot(v4, v3) )
    {
      VfDriverProcessUnload(*(_QWORD *)(a1 + 56));
    }
    v5 = 0;
  }
  else
  {
    v5 = IopOpenRegistryKey(&KeyHandle, 0LL, *(UNICODE_STRING **)(a1 + 64), 0x20019u, 0);
    if ( v5 >= 0 )
    {
      v5 = IopLoadDriver(KeyHandle, 1, 0, &v7);
      if ( v5 == -1073740955 )
      {
        v5 = v7;
      }
      else if ( v5 == -1073740914 )
      {
        v5 = -1073741772;
      }
      IopCallDriverReinitializationRoutines(0);
    }
  }
  *(_DWORD *)(a1 + 72) = v5;
  return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
}
