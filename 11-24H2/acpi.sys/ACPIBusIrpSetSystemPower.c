/*
 * XREFs of ACPIBusIrpSetSystemPower
 * Callers:
 *     ACPIBusIrpSetPower
 *     ACPICMLidSetPowerCompletion
 * Callees:
 *     ACPIDeviceIrpWarmEjectRequest
 *     ACPIDispatchPowerIrpSuccess
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIBusIrpSetSystemPower(PDEVICE_OBJECT DeviceObject, _IRP *a2, __int64 a3)
{
  __int64 DeviceExtension; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdx
  POWER_STATE v10; // r14d
  __int64 result; // rax
  const char *v12; // rcx
  const char *v13; // r8
  _IO_STACK_LOCATION *v14; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v16; // r9
  const char *v17; // rcx
  const char *v18; // rdx

  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  v7 = *(int *)(a3 + 24);
  v8 = DeviceExtension;
  v9 = *(_QWORD *)(DeviceExtension + 8);
  v10.SystemState = *(_SYSTEM_POWER_STATE *)(DeviceExtension + 4 * v7 + 508);
  if ( (v9 & 0x2000000) != 0 && (_DWORD)v7 == 1 )
  {
    *(_DWORD *)(DeviceExtension + 244) = *(_WORD *)(a3 + 10) & 0xF;
  }
  if ( *(_DWORD *)(a3 + 32) == 7 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    a2->IoStatus.Status = 0;
    CurrentStackLocation->Control |= 1u;
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 728));
    v16 = *(_QWORD *)(v8 + 8);
    v17 = byte_1400753D8;
    v18 = byte_1400753D8;
    if ( (v16 & 0x200000000000LL) != 0 )
    {
      v17 = *(const char **)(v8 + 608);
      if ( (v16 & 0x400000000000LL) != 0 )
      {
        v18 = *(const char **)(v8 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v18,
        0xCu,
        0x3Au,
        (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
        (char)a2,
        v7 - 1,
        v8,
        v17,
        v18);
    }
    result = ACPIDeviceIrpWarmEjectRequest(
               (_QWORD *)v8,
               a2,
               (void (__fastcall *)(__int64, __int64, __int64))ACPIDeviceIrpCompleteRequest,
               0);
    if ( (_DWORD)result == -1073741802 )
    {
      return 259LL;
    }
  }
  else if ( (v9 & 0x20000) == 0
         || (*(_DWORD *)(DeviceExtension + 1120) & 0x400LL) != 0
         || *(_DWORD *)(DeviceExtension + 384) == v10.SystemState )
  {
    return ACPIDispatchPowerIrpSuccess((__int64)DeviceObject, a2);
  }
  else
  {
    v12 = byte_1400753D8;
    v13 = byte_1400753D8;
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(DeviceExtension + 608);
      if ( (v9 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        0xAu,
        0x3Bu,
        (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
        (char)a2,
        LOBYTE(v10.SystemState) - 1,
        DeviceExtension,
        v12,
        v13);
    }
    v14 = a2->Tail.Overlay.CurrentStackLocation;
    a2->IoStatus.Status = 0;
    v14->Control |= 1u;
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 728));
    PoRequestPowerIrp(DeviceObject, 2u, v10, (PREQUEST_POWER_COMPLETE)ACPIBusIrpSetSystemPowerComplete, a2, 0LL);
    return 259LL;
  }
  return result;
}
