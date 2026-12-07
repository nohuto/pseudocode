/*
 * XREFs of ACPIRootDeviceDiscoverDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD
 */

LONG __fastcall ACPIRootDeviceDiscoverDeviceCompletion(__int64 a1, int a2, __int64 a3)
{
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 16) = a2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0x20u,
          (LPGUID)&WPP_d753dfe64c333958e9359a92d36ec3d5_Traceguids,
          a3,
          a2);
      }
    }
  }
  return KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
}
