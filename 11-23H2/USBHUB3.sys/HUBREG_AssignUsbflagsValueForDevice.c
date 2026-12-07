/*
 * XREFs of HUBREG_AssignUsbflagsValueForDevice
 * Callers:
 *     HUBDSM_MarkingDeviceAsNotSupportingContainerIdBasedOnMSOSDescriptor
 *     HUBMISC_MarkDeviceAsNotSupportingMSOSDescriptor
 *     HUBMISC_StoreDeviceMSOSVendorCodeInRegsitry
 *     HUBPDO_EvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBMISC_ConvertUsbDeviceIdsToString
 *     HUBREG_OpenCreateUsbflagsDeviceKey
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_AssignUsbflagsValueForDevice(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rax
  int v9; // ebx
  char v11[8]; // [rsp+28h] [rbp-70h]
  __int64 v12; // [rsp+40h] [rbp-58h] BYREF
  int v13; // [rsp+48h] [rbp-50h] BYREF
  int v14; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+58h] [rbp-40h] BYREF

  HUBMISC_ConvertUsbDeviceIdsToString((unsigned __int16 *)(a1 + 1988), (char *)&v15, (char *)&v14, (char *)&v13);
  v8 = *(_QWORD *)(a1 + 8);
  v12 = 0LL;
  v9 = HUBREG_OpenCreateUsbflagsDeviceKey(
         (__int64)&v15,
         (__int64)&v14,
         (__int64)&v13,
         0x20006u,
         0LL,
         &v12,
         1,
         *(PVOID *)(v8 + 1432));
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, int, __int64))(WdfFunctions_01015
                                                                                                 + 1928))(
           WdfDriverGlobals,
           v12,
           a2,
           3LL,
           a4,
           a3);
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = v9;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x13u,
        &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
        *(_QWORD *)v11);
    }
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return (unsigned int)v9;
}
