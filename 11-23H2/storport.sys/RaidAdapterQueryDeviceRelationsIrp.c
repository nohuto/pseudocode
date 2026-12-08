/*
 * XREFs of RaidAdapterQueryDeviceRelationsIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaForwardIrp
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterReleaseStartIoLock
 *     RaidAdapterRescanBus
 *     RaidCompleteRequestEx
 *     RaidNtStatusToStorStatus
 *     RaidpBuildAdapterBusRelations
 *     StorAdapterNVMeEnumerate
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

NTSTATUS __fastcall RaidAdapterQueryDeviceRelationsIrp(__int64 a1, _IRP *a2)
{
  unsigned __int16 v4; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v6; // rcx
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rcx
  int v11; // esi
  unsigned __int16 *v12; // r14
  __int64 v13; // r12
  void (__fastcall *v14)(__int64, __int64, _QWORD, unsigned __int16 *, int); // r15
  int v15; // eax
  __int64 v16; // rcx
  _IO_STACK_LOCATION *v17; // rax
  NTSTATUS v18; // eax
  NTSTATUS v19; // esi
  __int64 Logger; // rcx
  signed __int32 v21[8]; // [rsp+0h] [rbp-80h] BYREF
  __int64 v22; // [rsp+20h] [rbp-60h]
  __int64 v23; // [rsp+28h] [rbp-58h]
  _BYTE v24[4]; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v27; // [rsp+40h] [rbp-40h] BYREF
  GUID Guid; // [rsp+58h] [rbp-28h] BYREF
  GUID v29; // [rsp+68h] [rbp-18h] BYREF

  v25 = 0;
  v24[0] = 0;
  memset(&v27, 0, sizeof(v27));
  v4 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, a1, a2);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v26 = 0LL;
  if ( CurrentStackLocation->Parameters.Read.Length )
  {
    if ( StorEtwLoggingEnabled )
    {
      Guid = 0LL;
      IoGetActivityIdIrp(a2, &Guid);
      if ( (byte_1C0093A02 & 0x20) != 0 )
      {
        LODWORD(v22) = a2->IoStatus.Status;
        McTemplateK0pd_EtwWriteTransfer(v6, &EventPnpRequestComplete, &Guid, a2, v22);
      }
    }
    return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
  }
  if ( (*(_BYTE *)(a1 + 104) & 0x40) == 0
    && (__int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 4200)) > 300000000 )
  {
    *(_BYTE *)(a1 + 106) = 1;
  }
  v8 = a1;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 568) + 184LL) & 0x4000) != 0 )
  {
    v9 = StorAdapterNVMeEnumerate(a1, &v25, v24);
    if ( StorEtwLoggingEnabled )
    {
      v29 = 0LL;
      IoGetActivityIdIrp(a2, &v29);
      if ( (byte_1C0093A03 & 0x40) != 0 )
      {
        LODWORD(v22) = v9;
        McTemplateK0pd_EtwWriteTransfer(v10, &EventNVMeEnumerate, &v29, a2, v22);
      }
    }
    if ( v9 >= 0 )
    {
      goto LABEL_20;
    }
    v8 = a1;
  }
  v11 = RaidAdapterRescanBus(v8, &v25, v24);
  if ( v11 >= 0 )
  {
LABEL_20:
    v11 = RaidpBuildAdapterBusRelations(a1, &v26);
    v25 = v11;
  }
  if ( v24[0] )
  {
    v12 = *(unsigned __int16 **)(a1 + 4776);
    *(_BYTE *)(a1 + 104) &= ~0x40u;
    *(_QWORD *)(a1 + 4776) = 0LL;
    if ( v12 )
    {
      v4 = *v12;
    }
    v13 = *(_QWORD *)(a1 + 4792);
    *(_QWORD *)(a1 + 4792) = 0LL;
    v14 = *(void (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 *, int))(a1 + 4784);
    *(_QWORD *)(a1 + 4784) = 0LL;
    *(_QWORD *)(a1 + 4764) = 0LL;
    _InterlockedOr(v21, 0);
    _InterlockedExchange((volatile __int32 *)(a1 + 4760), 0);
    if ( v14 )
    {
      RaidAdapterAcquireStartIoLock(a1, &v27);
      v15 = RaidNtStatusToStorStatus(v25);
      v14(*(_QWORD *)(a1 + 576) + 16LL, v13, v4, v12, v15);
      RaidAdapterReleaseStartIoLock(a1, &v27);
    }
  }
  a2->IoStatus.Information = v26;
  a2->IoStatus.Status = v11;
  if ( v11 < 0 )
  {
    v18 = RaidCompleteRequestEx(a2, 0, v11);
  }
  else
  {
    if ( StorEtwLoggingEnabled )
    {
      Guid = 0LL;
      IoGetActivityIdIrp(a2, &Guid);
      if ( (byte_1C0093A02 & 0x20) != 0 )
      {
        LODWORD(v22) = v11;
        McTemplateK0pd_EtwWriteTransfer(v16, &EventPnpRequestComplete, &Guid, a2, v22);
      }
    }
    v17 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v17[-1].MajorFunction = *(_OWORD *)&v17->MajorFunction;
    *(_OWORD *)&v17[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v17->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v17[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v17->Parameters.SetQuota + 6);
    v17[-1].FileObject = v17->FileObject;
    v17[-1].Control = 0;
    v18 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
  }
  v19 = v18;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    Logger = WPP_GLOBAL_Control->Logger;
    LODWORD(v23) = v18;
    WPP_SF_qqD(Logger, 0xFu, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, a1, a2, v23);
  }
  return v19;
}
