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

__int64 __fastcall RaUnitPnpIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  char v3; // r14
  __int64 v6; // rdx
  signed int v7; // edi
  __int64 v8; // r8
  unsigned int MinorFunction; // ebp
  __int64 v10; // rcx
  int v11; // eax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned int DeviceTextIrp; // eax
  unsigned int v14; // edi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 CurrentStackLocation; // rcx
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  GUID Guid; // [rsp+40h] [rbp-48h] BYREF

  v3 = 1;
  LOBYTE(a3) = 1;
  Guid = 0LL;
  v7 = RaUnitAcquireRemoveLock(a1, (__int64)a2, a3);
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(a2, &Guid);
    if ( MinorFunction > 0x16 || (v11 = 4718720, !_bittest(&v11, MinorFunction)) )
    {
      if ( (byte_1C0093A02 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v10, v6, &Guid, a2, MinorFunction, 0, *(_QWORD *)(a1 + 8));
      }
    }
  }
  if ( v7 < 0 )
  {
    a2->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(a2, 0, v7);
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v20) = MinorFunction;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1, a2, v20);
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
          CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
          LODWORD(v20) = *(_DWORD *)(CurrentStackLocation + 8);
          LODWORD(v19) = 19;
          McTemplateK0pddp_EtwWriteTransfer(CurrentStackLocation, v6, &Guid, a2, v19, v20, *(_QWORD *)(a1 + 8));
        }
        DeviceTextIrp = RaUnitQueryIdIrp(a1, a2);
        goto LABEL_16;
      }
      if ( MinorFunction == 20 )
      {
        DeviceTextIrp = RaUnitQueryPnpDeviceStateIrp((_DWORD *)a1, (__int64)a2, v8);
        goto LABEL_16;
      }
      if ( MinorFunction != 21 )
      {
        if ( MinorFunction == 22 )
        {
          if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x20) != 0 )
          {
            v17 = (__int64)a2->Tail.Overlay.CurrentStackLocation;
            LODWORD(v20) = *(_DWORD *)(v17 + 16);
            LODWORD(v19) = MinorFunction;
            McTemplateK0pddp_EtwWriteTransfer(v17, v6, &Guid, a2, v19, v20, *(_QWORD *)(a1 + 8));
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
    DeviceTextIrp = RaUnitIgnorePnpIrp((__int64)v12, a2);
    goto LABEL_16;
  }
  if ( MinorFunction == 11 )
  {
LABEL_38:
    DeviceTextIrp = RaUnitSucceedPnpIrp((__int64)v12, a2);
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
            v16 = (__int64)a2->Tail.Overlay.CurrentStackLocation;
            LODWORD(v20) = *(_DWORD *)(v16 + 8);
            LODWORD(v19) = MinorFunction;
            McTemplateK0pddp_EtwWriteTransfer(v16, v6, &Guid, a2, v19, v20, *(_QWORD *)(a1 + 8));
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
      v3 = 0;
      break;
    case 3u:
      goto LABEL_59;
    default:
      DeviceTextIrp = RaUnitStopDeviceIrp(a1, a2);
      break;
  }
LABEL_16:
  v14 = DeviceTextIrp;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v21) = DeviceTextIrp;
    LODWORD(v20) = MinorFunction;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
      a1,
      a2,
      v20,
      v21);
  }
  if ( v3 )
  {
    RaUnitReleaseRemoveLock(a1);
  }
  return v14;
}
