/*
 * XREFs of ACPIDockIrpSetSystemPower
 * Callers:
 *     ACPIDockIrpSetPower
 * Callees:
 *     ACPIDeviceIrpWarmEjectRequest
 *     ACPIDispatchPowerIrpSuccess
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIDockIrpSetSystemPower(PDEVICE_OBJECT DeviceObject, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 DeviceExtension; // rax
  __int64 LowPart; // r9
  __int64 v7; // rdi
  __int64 v8; // r15
  POWER_STATE v9; // ebp
  _IO_STACK_LOCATION *v10; // rcx
  __int64 v11; // r8
  const char *v12; // rcx
  const char *v13; // rdx
  __int64 result; // rax
  __int64 v15; // rdx
  const char *v16; // rcx
  const char *v17; // r8
  _IO_STACK_LOCATION *v18; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v7 = DeviceExtension;
  v8 = *(_QWORD *)(DeviceExtension + 184);
  v9.SystemState = *(_SYSTEM_POWER_STATE *)(DeviceExtension + 4 * LowPart + 508);
  *(_DWORD *)(v8 + 548) = LowPart;
  if ( CurrentStackLocation->Parameters.Create.EaLength == 7 )
  {
    v10 = a2->Tail.Overlay.CurrentStackLocation;
    a2->IoStatus.Status = 0;
    v10->Control |= 1u;
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 728));
    v11 = *(_QWORD *)(DeviceExtension + 8);
    v12 = (const char *)&qword_1C00622D0;
    v13 = (const char *)&qword_1C00622D0;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(DeviceExtension + 608);
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v13,
        0xCu,
        0x21u,
        (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
        (char)a2,
        LowPart - 1,
        DeviceExtension,
        v12,
        v13);
    }
    result = ACPIDeviceIrpWarmEjectRequest(
               (_QWORD *)v8,
               a2,
               (void (__fastcall *)(__int64, __int64, __int64))ACPIDeviceIrpCompleteRequest,
               *(_DWORD *)(v7 + 192) == 4);
    if ( (_DWORD)result == -1073741802 )
    {
      return 259LL;
    }
  }
  else if ( *(_DWORD *)(DeviceExtension + 384) == v9.SystemState )
  {
    return ACPIDispatchPowerIrpSuccess((__int64)DeviceObject, a2);
  }
  else
  {
    v15 = *(_QWORD *)(DeviceExtension + 8);
    v16 = (const char *)&qword_1C00622D0;
    v17 = (const char *)&qword_1C00622D0;
    if ( (v15 & 0x200000000000LL) != 0 )
    {
      v16 = *(const char **)(DeviceExtension + 608);
      if ( (v15 & 0x400000000000LL) != 0 )
      {
        v17 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v15,
        0xCu,
        0x22u,
        (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
        (char)a2,
        LOBYTE(v9.SystemState) - 1,
        DeviceExtension,
        v16,
        v17);
    }
    v18 = a2->Tail.Overlay.CurrentStackLocation;
    a2->IoStatus.Status = 0;
    v18->Control |= 1u;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 728));
    PoRequestPowerIrp(DeviceObject, 2u, v9, (PREQUEST_POWER_COMPLETE)ACPIBusIrpSetSystemPowerComplete, a2, 0LL);
    return 259LL;
  }
  return result;
}
