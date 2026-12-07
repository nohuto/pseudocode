/*
 * XREFs of RaidAdapterPnpIrp
 * Callers:
 *     RaDriverPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddp_EtwWriteTransfer
 *     RaForwardIrp
 *     RaidAcquireAdapterRemoveLock
 *     RaidAdapterCancelRemoveDeviceIrp
 *     RaidAdapterDeviceUsageNotificationIrp
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterQueryCapabilitiesIrp
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterQueryIdIrp
 *     RaidAdapterQueryInterfaceIrp
 *     RaidAdapterQueryPnpDeviceStateIrp
 *     RaidAdapterQueryRemoveDeviceIrp
 *     RaidAdapterQueryStopDeviceIrp
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterStartDeviceIrp
 *     RaidAdapterStopDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 *     RaidCompleteRequestEx
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterPnpIrp(PVOID Context, PIRP Irp)
{
  char v4; // r14
  __int64 v5; // rdx
  signed int v6; // esi
  unsigned int MinorFunction; // ebp
  __int64 v8; // rcx
  int v9; // eax
  unsigned int InterfaceIrp; // eax
  unsigned int v11; // esi
  _IO_STACK_LOCATION *v13; // rcx
  __int64 v14; // rcx
  _IO_STACK_LOCATION *v15; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+30h] [rbp-68h]
  GUID Guid; // [rsp+40h] [rbp-58h] BYREF
  GUID v21; // [rsp+50h] [rbp-48h] BYREF

  Guid = 0LL;
  v4 = 0;
  v6 = RaidAcquireAdapterRemoveLock((__int64)Context);
  MinorFunction = Irp->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(Irp, &Guid);
    if ( MinorFunction > 0x16 || (v9 = 4718720, !_bittest(&v9, MinorFunction)) )
    {
      if ( (byte_1C0093A02 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v8, v5, &Guid, Irp, MinorFunction, 0, *((_QWORD *)Context + 1));
      }
    }
  }
  if ( v6 < 0 )
  {
    if ( v6 != -1073741738 || MinorFunction != 2 && MinorFunction != 20 || *((_DWORD *)Context + 22) != 5 )
    {
      Irp->IoStatus.Information = 0LL;
      return RaidCompleteRequestEx(Irp, 0, v6);
    }
  }
  else
  {
    v4 = 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v18) = MinorFunction;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
      Context,
      Irp,
      v18);
  }
  if ( MinorFunction > 7 )
  {
    switch ( MinorFunction )
    {
      case 8u:
        InterfaceIrp = RaidAdapterQueryInterfaceIrp((__int64)Context, Irp);
        break;
      case 9u:
        InterfaceIrp = RaidAdapterQueryCapabilitiesIrp((__int64)Context, Irp);
        break;
      case 0xDu:
        InterfaceIrp = RaidAdapterFilterResourceRequirementsIrp((__int64)Context, Irp);
        break;
      case 0x13u:
        if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x20) != 0 )
        {
          CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
          LODWORD(v18) = CurrentStackLocation->Parameters.Read.Length;
          LODWORD(v17) = MinorFunction;
          McTemplateK0pddp_EtwWriteTransfer(
            (__int64)CurrentStackLocation,
            v5,
            &Guid,
            Irp,
            v17,
            v18,
            *((_QWORD *)Context + 1));
        }
        InterfaceIrp = RaidAdapterQueryIdIrp((__int64)Context, Irp);
        break;
      case 0x14u:
        InterfaceIrp = RaidAdapterQueryPnpDeviceStateIrp((__int64)Context, (__int64)Irp);
        break;
      case 0x16u:
        if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x20) != 0 )
        {
          v15 = Irp->Tail.Overlay.CurrentStackLocation;
          LODWORD(v18) = v15->Parameters.Create.Options;
          LODWORD(v17) = MinorFunction;
          McTemplateK0pddp_EtwWriteTransfer((__int64)v15, v5, &Guid, Irp, v17, v18, *((_QWORD *)Context + 1));
        }
        InterfaceIrp = RaidAdapterDeviceUsageNotificationIrp((__int64)Context, Irp);
        break;
      case 0x17u:
        v4 = 0;
        InterfaceIrp = RaidAdapterSurpriseRemovalIrp((__int64)Context, Irp);
        break;
      default:
        ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 37));
        v4 = 0;
        if ( StorEtwLoggingEnabled )
        {
          v21 = 0LL;
          IoGetActivityIdIrp(Irp, &v21);
          if ( (byte_1C0093A02 & 0x20) != 0 )
          {
            LODWORD(v17) = Irp->IoStatus.Status;
            McTemplateK0pd_EtwWriteTransfer(v14, &EventPnpRequestComplete, &v21, Irp, v17);
          }
        }
        InterfaceIrp = RaForwardIrp(*((_DEVICE_OBJECT **)Context + 3), Irp);
        break;
    }
    goto LABEL_14;
  }
  if ( MinorFunction == 7 )
  {
    if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x20) != 0 )
    {
      v13 = Irp->Tail.Overlay.CurrentStackLocation;
      LODWORD(v18) = v13->Parameters.Read.Length;
      LODWORD(v17) = 7;
      McTemplateK0pddp_EtwWriteTransfer((__int64)v13, v5, &Guid, Irp, v17, v18, *((_QWORD *)Context + 1));
    }
    InterfaceIrp = RaidAdapterQueryDeviceRelationsIrp((__int64)Context, Irp);
    goto LABEL_14;
  }
  if ( MinorFunction )
  {
    switch ( MinorFunction )
    {
      case 1u:
        InterfaceIrp = RaidAdapterQueryRemoveDeviceIrp((__int64)Context, Irp);
        break;
      case 2u:
        v4 = 0;
        InterfaceIrp = RaidAdapterRemoveDeviceIrp((__int64)Context, Irp);
        break;
      case 3u:
        goto LABEL_46;
      case 4u:
        InterfaceIrp = RaidAdapterStopDeviceIrp((__int64)Context, Irp);
        break;
      case 5u:
        InterfaceIrp = RaidAdapterQueryStopDeviceIrp((__int64)Context, Irp);
        break;
      default:
LABEL_46:
        InterfaceIrp = RaidAdapterCancelRemoveDeviceIrp((__int64)Context, Irp);
        break;
    }
  }
  else
  {
    InterfaceIrp = RaidAdapterStartDeviceIrp(Context, Irp);
  }
LABEL_14:
  v11 = InterfaceIrp;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v19) = InterfaceIrp;
    LODWORD(v18) = MinorFunction;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
      Context,
      Irp,
      v18,
      v19);
  }
  if ( v4 )
  {
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 37));
  }
  return v11;
}
