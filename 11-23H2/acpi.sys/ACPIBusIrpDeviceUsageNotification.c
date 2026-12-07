/*
 * XREFs of ACPIBusIrpDeviceUsageNotification
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSendSynchronousIrp
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpDeviceUsageNotification(PDEVICE_OBJECT PhysicalDeviceObject, _IRP *a2)
{
  __int64 CurrentStackLocation; // rsi
  char v3; // di
  int v4; // ebp
  __int64 DeviceExtension; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  _DEVICE_OBJECT *v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  char *IrpText; // rax
  const char *v14; // r8
  const char *v15; // r10

  CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v4 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)PhysicalDeviceObject);
  v8 = DeviceExtension;
  if ( *(_DWORD *)(CurrentStackLocation + 16) == 5 )
  {
    if ( !*(_BYTE *)(CurrentStackLocation + 8) && (*(_DWORD *)(DeviceExtension + 1008) & 0x40000) != 0 )
    {
      v4 = -1073741811;
      goto LABEL_26;
    }
LABEL_9:
    v11 = *(_BYTE *)(CurrentStackLocation + 8);
    if ( *(_DWORD *)(CurrentStackLocation + 16) == 2 )
    {
      if ( v11 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 736));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 736));
      }
    }
    if ( *(_DWORD *)(CurrentStackLocation + 16) == 1 )
    {
      if ( *(_BYTE *)(CurrentStackLocation + 8) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 740));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 740));
      }
    }
    if ( *(_DWORD *)(CurrentStackLocation + 16) == 3 )
    {
      if ( *(_BYTE *)(CurrentStackLocation + 8) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 744));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 744));
      }
    }
    if ( *(_DWORD *)(CurrentStackLocation + 16) == 5 )
    {
      *(_QWORD *)(v8 + 1008) = *(_QWORD *)(v8 + 1008) & 0xFFFFFFFFFFFBFFFFuLL | (*(_BYTE *)(CurrentStackLocation + 8) != 0
                                                                               ? 0x40000
                                                                               : 0);
    }
    else if ( v11 )
    {
      PhysicalDeviceObject->Flags &= ~0x2000u;
    }
    IoInvalidateDeviceState(PhysicalDeviceObject);
    goto LABEL_26;
  }
  v9 = *(_QWORD *)(DeviceExtension + 792);
  if ( !v9 )
  {
    goto LABEL_9;
  }
  v10 = *(_DEVICE_OBJECT **)(v9 + 768);
  if ( !v10 )
  {
    v4 = -1073741810;
    goto LABEL_26;
  }
  v4 = ACPIInternalSendSynchronousIrp(v10, CurrentStackLocation, 0LL);
  if ( v4 >= 0 )
  {
    goto LABEL_9;
  }
LABEL_26:
  a2->IoStatus.Status = v4;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  if ( v8 )
  {
    v3 = v8;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v12, 0x16u);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x1Eu,
      (LPGUID)&WPP_efe410a963c03a77fa130710cec25e42_Traceguids,
      (char)a2,
      (__int64)IrpText,
      v4,
      v3,
      v14,
      v15);
  }
  return (unsigned int)v4;
}
