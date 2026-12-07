/*
 * XREFs of EnableDisableRegionSpacesForDevice
 * Callers:
 *     ACPIBusIrpCancelRemoveOrStopDevice
 *     ACPIBusIrpQueryRemoveOrStopDevice
 *     ACPIBusIrpStopDevice
 *     ACPIDispatchIrp
 *     OSNotifyCreateOperationRegionWorker
 * Callees:
 *     EnableDisableDeviceRegionSpace
 *     WPP_RECORDER_SF_sdqD
 */

__int64 __fastcall EnableDisableRegionSpacesForDevice(__int64 a1, char a2)
{
  unsigned int v2; // ebp
  __int64 result; // rax
  __int64 i; // rbx
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r14d
  const char *v12; // rcx
  int v13; // [rsp+20h] [rbp-58h]

  v2 = 0;
  result = *(_DWORD *)(a1 + 668) & (unsigned int)AcpiRegisteredOpRegionMask;
  if ( (*(_DWORD *)(a1 + 668) & AcpiRegisteredOpRegionMask) != 0 )
  {
    ExAcquireFastMutex(&AcpiOpRegionLock);
    for ( i = AcpiOpRegionHandlerList; (__int64 *)i != &AcpiOpRegionHandlerList; i = *(_QWORD *)i )
    {
      v7 = *(_DWORD *)(i + 36);
      if ( v7 - 8 <= 1 )
      {
        v8 = *(_DWORD *)(a1 + 668);
        if ( _bittest(&v8, v7) )
        {
          v11 = EnableDisableDeviceRegionSpace(a1, v7, a2);
          if ( v11 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v12 = "enable";
              if ( !a2 )
              {
                v12 = "disable";
              }
              WPP_RECORDER_SF_sdqD(WPP_GLOBAL_Control->AutoLogContext, v9, v10, 0xDu, v13, v12);
            }
            v2 = v11;
          }
        }
      }
    }
    ExReleaseFastMutex(&AcpiOpRegionLock);
    return v2;
  }
  return result;
}
