/*
 * XREFs of PciDispatchPnpPower
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciCallDownIrpStack
 *     PciPassIrp
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 */

NTSTATUS __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v5; // edx
  _DWORD *v6; // r8
  unsigned int v7; // eax
  unsigned int MinorFunction; // ecx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // ebp
  __int64 (__fastcall *v12)(_IRP *, _IO_STACK_LOCATION *, __int64); // r12
  char v13; // r15
  NTSTATUS Status; // ebx
  char v15; // al
  NTSTATUS result; // eax
  int v17; // ebp
  __int64 v18; // r15
  __int64 v19; // rax
  POHANDLE v20; // rcx
  __int64 v21; // rax
  POHANDLE v22; // rcx
  char v23; // r13
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // [rsp+28h] [rbp-40h]
  char v27[4]; // [rsp+30h] [rbp-38h]

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v2 + 4) == 2 )
  {
    Status = STATUS_NO_SUCH_DEVICE;
LABEL_65:
    a2->IoStatus.Status = Status;
    goto LABEL_18;
  }
  if ( CurrentStackLocation->MajorFunction == 27 )
  {
    v5 = *(_DWORD *)v2;
    if ( *(_DWORD *)v2 == 1114202960 )
    {
      v6 = &PciBus_DispatchPnpTable;
    }
    else
    {
      v6 = &PciDevice_DispatchPnpTable;
      if ( v5 == 1382638416 )
      {
        v6 = &PciRcec_DispatchPnpTable;
      }
    }
    v7 = 25;
    goto LABEL_7;
  }
  if ( CurrentStackLocation->MajorFunction != 22 )
  {
    Status = STATUS_INVALID_PARAMETER;
    goto LABEL_65;
  }
  v5 = *(_DWORD *)v2;
  if ( *(_DWORD *)v2 == 1114202960 )
  {
    v6 = &PciBus_DispatchPowerTable;
  }
  else
  {
    v6 = &PciDevice_DispatchPowerTable;
    if ( v5 == 1382638416 )
    {
      v6 = &PciRcec_DispatchPowerTable;
    }
  }
  v7 = 3;
LABEL_7:
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction > v7 )
  {
    v9 = v7 + 1;
  }
  else
  {
    v9 = CurrentStackLocation->MinorFunction;
  }
  v10 = 3 * v9;
  v11 = v6[2 * v10];
  v12 = *(__int64 (__fastcall **)(_IRP *, _IO_STACK_LOCATION *, __int64))&v6[2 * v10 + 2];
  v13 = v6[2 * v10 + 4];
  if ( v11 != 2 )
  {
LABEL_10:
    if ( v13 && *(_DWORD *)v2 == 1147757392 && (v18 = *(_QWORD *)(v2 + 144)) != 0 )
    {
      v19 = *(_QWORD *)(v18 + 144);
      if ( !v19 || *(_BYTE *)(v19 + 12) != 2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing[0]
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v27 = KeGetCurrentIrql();
          WPP_RECORDER_SF_dd(
            *(PVOID *)(v18 + 872),
            5u,
            5u,
            0x12u,
            (LPGUID)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
            9,
            *(_DWORD *)v27);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 676));
        v20 = *(POHANDLE *)(v18 + 848);
        if ( v20 )
        {
          PoFxActivateComponent(v20, 0, 2u);
          if ( (*(_DWORD *)(v18 + 728) & 0x100LL) == 0 && KeGetCurrentIrql() < 2u )
          {
            KeWaitForSingleObject((PVOID)(v18 + 600), Executive, 0, 0, 0LL);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v18 + 872),
            4u,
            5u,
            0x13u,
            (LPGUID)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids);
        }
      }
      Status = v12(a2, CurrentStackLocation, v2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing[0]
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v26) = 9;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v18 + 872),
          5u,
          5u,
          0x14u,
          (LPGUID)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
          v26);
      }
      v21 = *(_QWORD *)(v18 + 144);
      if ( !v21 || *(_BYTE *)(v21 + 12) != 2 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 676));
        v22 = *(POHANDLE *)(v18 + 848);
        if ( v22 )
        {
          PoFxIdleComponent(v22, 0, 2u);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v18 + 872),
            4u,
            5u,
            0x15u,
            (LPGUID)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids);
        }
      }
    }
    else
    {
      Status = v12(a2, CurrentStackLocation, v2);
    }
    if ( Status == STATUS_PENDING )
    {
      return STATUS_PENDING;
    }
    if ( v11 )
    {
      v17 = v11 - 1;
      if ( !v17 )
      {
        v15 = 1;
LABEL_15:
        if ( Status == STATUS_NOT_SUPPORTED )
        {
          Status = a2->IoStatus.Status;
        }
        a2->IoStatus.Status = Status;
        if ( v15 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == STATUS_NOT_SUPPORTED) )
        {
          return PciPassIrp(v2, a2);
        }
        goto LABEL_18;
      }
      if ( v17 == 2 )
      {
        return Status;
      }
    }
    v15 = 0;
    goto LABEL_15;
  }
  if ( v5 != 1114202960
    || (v23 = 0, *(_QWORD *)(v2 + 144))
    && ((v25 = *(_QWORD *)(*(_QWORD *)(v2 + 280) + 64LL)) == 0 || (*(_DWORD *)(v25 + 1408) & 0x800000) != 0)
    || (_BYTE)MinorFunction )
  {
    Status = PciCallDownIrpStack(v2, a2, 0, 0LL);
LABEL_49:
    if ( ((Status + 0x80000000) & 0x80000000) != 0 || Status == STATUS_NOT_SUPPORTED )
    {
      goto LABEL_10;
    }
    a2->IoStatus.Status = Status;
LABEL_18:
    IofCompleteRequest(a2, 0);
    return Status;
  }
  if ( (PciSystemWideHackFlags & 0x400000) != 0 )
  {
    v24 = 0LL;
  }
  else
  {
    v23 = 1;
    v24 = (__int64)v12;
  }
  result = PciCallDownIrpStack(v2, a2, v23, v24);
  Status = result;
  if ( !v23 )
  {
    goto LABEL_49;
  }
  return result;
}
