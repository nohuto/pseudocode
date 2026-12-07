/*
 * XREFs of RIMFreeSpecificDevWorker
 * Callers:
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     RawInputManagerObjectDelete
 *     RIMCreateDev
 *     RIMVirtCreateDev
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFreeHidDesc
 *     RIMFreeHidTLCInfo
 *     RIMHidTLCActive
 *     RIMIDEFreeInjectedInfo
 *     RIMReleasePointerDeviceInfo
 */

void __fastcall RIMFreeSpecificDevWorker(__int64 a1, __int64 a2)
{
  char *v4; // rdx
  char *v5; // rdx
  __int64 v6; // rax
  char *v7; // rdx
  char *v8; // rdx
  char *v9; // rdx
  DeadzonePalmTelemetry ***v11; // rdi
  __int64 v12; // rsi

  if ( *(_QWORD *)(a2 + 40) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 659);
  }
  if ( *(_QWORD *)(a2 + 192) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 660);
  }
  if ( *(_QWORD *)(a2 + 104) != a2 + 104 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 664);
  }
  v4 = *(char **)(a2 + 216);
  if ( v4 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
  }
  v5 = *(char **)(a2 + 320);
  if ( v5 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
  }
  if ( (unsigned __int8)(*(_BYTE *)(a2 + 48) - 2) <= 1u )
  {
    v6 = *(_QWORD *)(a2 + 464);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 20))-- == 1 && !(unsigned int)RIMHidTLCActive(*(_DWORD **)(a2 + 464)) )
      {
        RIMFreeHidTLCInfo(*(void ****)(a2 + 464));
      }
    }
    if ( *(_QWORD *)(a2 + 456) )
    {
      if ( (*(_DWORD *)(a2 + 200) & 0x80u) != 0 )
      {
        if ( *(_DWORD *)(a2 + 448) )
        {
          v11 = (DeadzonePalmTelemetry ***)(a2 + 408);
          v12 = 5LL;
          do
          {
            if ( *v11 )
            {
              RIMDeadzone::Release(*v11);
              if ( *((_DWORD *)*v11 + 1) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 708);
              }
              if ( *v11 )
              {
                NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)*v11);
              }
              *v11 = 0LL;
              --*(_DWORD *)(a2 + 448);
            }
            ++v11;
            --v12;
          }
          while ( v12 );
          if ( *(_DWORD *)(a2 + 448) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 715);
          }
        }
        RIMReleasePointerDeviceInfo(a1, a2);
      }
      RIMFreeHidDesc(*(char **)(a2 + 456));
      *(_QWORD *)(a2 + 456) = 0LL;
    }
  }
  if ( *(_BYTE *)(a2 + 48) == 3 && *(_QWORD *)(a2 + 464) )
  {
    RIMFreeHidDesc(*(char **)(a2 + 456));
    *(_QWORD *)(a2 + 456) = 0LL;
  }
  if ( !*(_BYTE *)(a2 + 48) )
  {
    v9 = *(char **)(a2 + 896);
    if ( v9 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v9);
      *(_QWORD *)(a2 + 896) = 0LL;
      *(_WORD *)(a2 + 890) = 0;
    }
  }
  v7 = *(char **)(a2 + 352);
  if ( v7 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v7);
  }
  v8 = *(char **)(a2 + 376);
  if ( v8 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v8);
  }
  RIMIDEFreeInjectedInfo(a2);
}
