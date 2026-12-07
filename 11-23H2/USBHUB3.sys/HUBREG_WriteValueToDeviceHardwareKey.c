/*
 * XREFs of HUBREG_WriteValueToDeviceHardwareKey
 * Callers:
 *     HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors
 *     HUBMISC_ParseAndWriteCustomPropertiesInRegistry
 *     HUBMISC_SetExtPropDescSemaphoreInRegistry
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBREG_EvtWorkItemUpdateSqmDeviceSelectiveSuspended
 *     HUBREG_UpdateSqmEnumerationFailureCode
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_WriteValueToDeviceHardwareKey(__int64 a1, __int64 a2, unsigned int a3, int a4, __int64 a5)
{
  __int64 v9; // rax
  int v10; // ebx
  USHORT v11; // r9
  char v13[8]; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 16));
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 384))(
          WdfDriverGlobals,
          v9,
          1LL,
          131078LL,
          0LL,
          &v14);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_8;
    }
    v11 = 96;
    goto LABEL_7;
  }
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, int, __int64))(WdfFunctions_01015
                                                                                               + 1928))(
          WdfDriverGlobals,
          v14,
          a2,
          a3,
          a4,
          a5);
  if ( v10 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = 97;
LABEL_7:
    *(_DWORD *)v13 = v10;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      v11,
      &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
      *(_QWORD *)v13);
  }
LABEL_8:
  if ( v14 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return (unsigned int)v10;
}
