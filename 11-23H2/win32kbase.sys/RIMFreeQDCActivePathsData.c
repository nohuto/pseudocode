/*
 * XREFs of RIMFreeQDCActivePathsData
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     RIMEnableMonitorMappingForDevice
 *     RIMFindMonitorForDigitizer
 *     RIMGetQDCActivePathsData
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMOnDisplayStateChange
 *     RIMVirtCreatePointerDeviceInfo
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall RIMFreeQDCActivePathsData(__int64 a1)
{
  char *v1; // rdx

  if ( a1 )
  {
    v1 = *(char **)(a1 + 8);
    if ( v1 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v1);
    }
    *(_OWORD *)a1 = 0LL;
  }
}
