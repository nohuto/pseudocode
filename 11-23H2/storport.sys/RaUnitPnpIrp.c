/*
 * XREFs of RaUnitPnpIrp
 * Callers:
 *     RaDriverPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pddp_EtwWriteTransfer
 *     RaidCompleteRequestEx
 *     RaUnitAcquireRemoveLock
 *     RaUnitCancelStopDeviceIrp
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitIgnorePnpIrp
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitQueryDeviceRelationsIrp
 *     RaUnitQueryDeviceTextIrp
 *     RaUnitQueryIdIrp
 *     RaUnitQueryInterfaceIrp
 *     RaUnitQueryPnpDeviceStateIrp
 *     RaUnitQueryRemoveDeviceIrp
 *     RaUnitQueryStopDeviceIrp
 *     RaUnitReleaseRemoveLock
 *     RaUnitRemoveDeviceIrp
 *     RaUnitStartDeviceIrp
 *     RaUnitStopDeviceIrp
 *     RaUnitSucceedPnpIrp
 *     RaUnitSurpriseRemovalIrp
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaUnitPnpIrp(__int64 a1, _IRP *a2)
{
  char v2; // r14
  __int64 v5; // rdx
  signed int v6; // edi
  unsigned int MinorFunction; // ebp
  __int64 v8; // rcx
  int v9; // eax
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned int DeviceTextIrp; // eax
  unsigned int v12; // edi
  _IO_STACK_LOCATION *v14; // rcx
  _IO_STACK_LOCATION *v15; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  GUID Guid; // [rsp+40h] [rbp-48h] BYREF

  v2 = 1;
  Guid = 0LL;
  v6 = RaUnitAcquireRemoveLock(a1, (__int64)a2, 1);
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(a2, &Guid);
    if ( MinorFunction > 0x16 || (v9 = 4718720, !_bittest(&v9, MinorFunction)) )
    {
      if ( (byte_1C0093A02 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v8, v5, &Guid, a2, MinorFunction, 0, *(_QWORD *)(a1 + 8));
      }
    }
  }
  if ( v6 < 0 )
  {
    a2->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(a2, 0, v6);
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v18) = MinorFunction;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1, a2, v18);
  }
  if ( MinorFunction > 0xB )
  {
    if ( MinorFunction <= 0x12 )
    {
      if ( MinorFunction == 12 )
      {
        DeviceTextIrp = RaUnitQueryDeviceTextIrp(a1, a2);
        goto LABEL_16;
      }
    }
    else
    {
      if ( MinorFunction == 19 )
      {
        if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x20) != 0 )
        {
          CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
          LODWORD(v18) = CurrentStackLocation->Parameters.Read.Length;
          LODWORD(v17) = 19;
          McTemplateK0pddp_EtwWriteTransfer((__int64)CurrentStackLocation, v5, &Guid, a2, v17, v18, *(_QWORD *)(a1 + 8));
        }
        DeviceTextIrp = RaUnitQueryIdIrp(a1, a2);
        goto LABEL_16;
      }
      if ( MinorFunction == 20 )
      {
        DeviceTextIrp = RaUnitQueryPnpDeviceStateIrp((_DWORD *)a1, (__int64)a2);
        goto LABEL_16;
      }
      if ( MinorFunction != 21 )
      {
        if ( MinorFunction == 22 )
        {
          if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x20) != 0 )
          {
            v15 = a2->Tail.Overlay.CurrentStackLocation;
            LODWORD(v18) = v15->Parameters.Create.Options;
            LODWORD(v17) = MinorFunction;
            McTemplateK0pddp_EtwWriteTransfer((__int64)v15, v5, &Guid, a2, v17, v18, *(_QWORD *)(a1 + 8));
          }
          DeviceTextIrp = RaUnitDeviceUsageNotificationIrp(a1, a2);
          goto LABEL_16;
        }
        if ( MinorFunction == 23 )
        {
          DeviceTextIrp = RaUnitSurpriseRemovalIrp(a1, a2);
          goto LABEL_47;
        }
      }
    }
    DeviceTextIrp = RaUnitIgnorePnpIrp((__int64)v10, a2);
    goto LABEL_16;
  }
  if ( MinorFunction == 11 )
  {
LABEL_38:
    DeviceTextIrp = RaUnitSucceedPnpIrp((__int64)v10, a2);
    goto LABEL_16;
  }
  if ( MinorFunction > 5 )
  {
    if ( MinorFunction != 6 )
    {
      switch ( MinorFunction )
      {
        case 7u:
          if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x20) != 0 )
          {
            v14 = a2->Tail.Overlay.CurrentStackLocation;
            LODWORD(v18) = v14->Parameters.Read.Length;
            LODWORD(v17) = MinorFunction;
            McTemplateK0pddp_EtwWriteTransfer((__int64)v14, v5, &Guid, a2, v17, v18, *(_QWORD *)(a1 + 8));
          }
          DeviceTextIrp = RaUnitQueryDeviceRelationsIrp(a1, a2);
          goto LABEL_16;
        case 8u:
          DeviceTextIrp = RaUnitQueryInterfaceIrp(a1, a2);
          goto LABEL_16;
        case 9u:
          DeviceTextIrp = RaUnitQueryCapabilitiesIrp(a1, a2);
          goto LABEL_16;
      }
      goto LABEL_38;
    }
LABEL_59:
    DeviceTextIrp = RaUnitCancelStopDeviceIrp(a1, a2);
    goto LABEL_16;
  }
  switch ( MinorFunction )
  {
    case 5u:
      DeviceTextIrp = RaUnitQueryStopDeviceIrp(a1, a2);
      break;
    case 0u:
      DeviceTextIrp = RaUnitStartDeviceIrp(a1, a2);
      break;
    case 1u:
      DeviceTextIrp = RaUnitQueryRemoveDeviceIrp((_DWORD *)a1, a2);
      break;
    case 2u:
      DeviceTextIrp = RaUnitRemoveDeviceIrp(a1, a2);
LABEL_47:
      v2 = 0;
      break;
    case 3u:
      goto LABEL_59;
    default:
      DeviceTextIrp = RaUnitStopDeviceIrp(a1, a2);
      break;
  }
LABEL_16:
  v12 = DeviceTextIrp;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v19) = DeviceTextIrp;
    LODWORD(v18) = MinorFunction;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
      a1,
      a2,
      v18,
      v19);
  }
  if ( v2 )
  {
    RaUnitReleaseRemoveLock(a1);
  }
  return v12;
}
