/*
 * XREFs of ImpAllocate
 * Callers:
 *     ImpInitializeLock
 *     ImpInitializeWork
 *     ImpQueueCharacter
 *     ImpRpcAsyncInit
 *     MIDL_user_allocate
 * Callees:
 *     Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

PVOID __fastcall ImpAllocate(SIZE_T NumberOfBytes, char a2, char a3)
{
  __int64 v6; // rdi
  POOL_FLAGS v7; // rbx

  v6 = (-(__int64)(a2 != 0) & 0xC0) + 64;
  if ( (unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() )
  {
    v7 = (-(__int64)(a2 != 0) & 0xC0) + 68;
    if ( !a3 )
    {
      v7 = v6;
    }
  }
  else
  {
    v7 = (-(__int64)(a2 != 0) & 0xC0) + 68;
    if ( !a3 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  return ExAllocatePool2(v7, NumberOfBytes, 'mpnI');
}
