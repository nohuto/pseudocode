/*
 * XREFs of PciDispatchPnpPower @ 0x1C0001590
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 *     PciPassIrp @ 0x1C000ABD8 (PciPassIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_dd @ 0x1C001B0E8 (WPP_RECORDER_SF_dd_ea_1C001B0E8.c)
 *     PciCallDownIrpStack @ 0x1C005491C (PciCallDownIrpStack.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2)
{
  int *v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v5; // edx
  _DWORD *v6; // r8
  unsigned int v7; // eax
  unsigned int MinorFunction; // ecx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // ebp
  __int64 (__fastcall *v12)(_IRP *, _IO_STACK_LOCATION *, int *); // r12
  char v13; // r15
  unsigned int Status; // ebx
  char v15; // al
  __int64 result; // rax
  int v17; // ebp
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int8 v22; // r13
  __int64 (__fastcall *v23)(_IRP *, _IO_STACK_LOCATION *, int *); // r9
  int v24; // edx
  int v25; // r8d
  int v26; // r9d

  v2 = *(int **)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( v2[1] == 2 )
  {
    Status = -1073741810;
LABEL_65:
    a2->IoStatus.Status = Status;
    goto LABEL_18;
  }
  if ( CurrentStackLocation->MajorFunction == 27 )
  {
    v5 = *v2;
    if ( *v2 == 1114202960 )
    {
      v6 = &PciBus_DispatchPnpTable;
    }
    else
    {
      v6 = &PciDevice_DispatchPnpTable;
      if ( v5 == 1382638416 )
        v6 = &PciRcec_DispatchPnpTable;
    }
    v7 = 25;
    goto LABEL_7;
  }
  if ( CurrentStackLocation->MajorFunction != 22 )
  {
    Status = -1073741811;
    goto LABEL_65;
  }
  v5 = *v2;
  if ( *v2 == 1114202960 )
  {
    v6 = &PciBus_DispatchPowerTable;
  }
  else
  {
    v6 = &PciDevice_DispatchPowerTable;
    if ( v5 == 1382638416 )
      v6 = &PciRcec_DispatchPowerTable;
  }
  v7 = 3;
LABEL_7:
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction > v7 )
    v9 = v7 + 1;
  else
    v9 = CurrentStackLocation->MinorFunction;
  v10 = 3 * v9;
  v11 = v6[2 * v10];
  v12 = *(__int64 (__fastcall **)(_IRP *, _IO_STACK_LOCATION *, int *))&v6[2 * v10 + 2];
  v13 = v6[2 * v10 + 4];
  if ( v11 != 2 )
  {
LABEL_10:
    if ( v13 && *v2 == 1147757392 && (v18 = *((_QWORD *)v2 + 18)) != 0 )
    {
      v19 = *(_QWORD *)(v18 + 144);
      if ( !v19 || *(_BYTE *)(v19 + 12) != 2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          KeGetCurrentIrql();
          WPP_RECORDER_SF_dd(*(_QWORD *)(v18 + 872), v24, v25, v26);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 676));
        v20 = *(_QWORD *)(v18 + 848);
        if ( v20 )
        {
          PoFxActivateComponent(v20, 0LL, 2LL);
          if ( (*(_DWORD *)(v18 + 728) & 0x100LL) == 0 && KeGetCurrentIrql() < 2u )
            KeWaitForSingleObject((PVOID)(v18 + 600), Executive, 0, 0, 0LL);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          LOBYTE(v5) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(v18 + 872), v5, 5, 19, (__int64)&WPP_86e95d76e4b03c42b9d598089044b214_Traceguids);
        }
      }
      Status = v12(a2, CurrentStackLocation, v2);
      PciBus_PowerDereference(v18, 9LL);
    }
    else
    {
      Status = v12(a2, CurrentStackLocation, v2);
    }
    if ( Status == 259 )
      return 259LL;
    if ( v11 )
    {
      v17 = v11 - 1;
      if ( !v17 )
      {
        v15 = 1;
LABEL_15:
        if ( Status == -1073741637 )
          Status = a2->IoStatus.Status;
        a2->IoStatus.Status = Status;
        if ( v15 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
          return (unsigned int)PciPassIrp(v2, a2);
        goto LABEL_18;
      }
      if ( v17 == 2 )
        return Status;
    }
    v15 = 0;
    goto LABEL_15;
  }
  if ( v5 != 1114202960
    || *((_QWORD *)v2 + 18)
    && ((v21 = *(_QWORD *)(*((_QWORD *)v2 + 35) + 64LL)) == 0 || (*(_DWORD *)(v21 + 1408) & 0x800000) != 0)
    || (_BYTE)MinorFunction )
  {
    Status = PciCallDownIrpStack(v2, a2, 0LL, 0LL);
LABEL_39:
    if ( ((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637 )
      goto LABEL_10;
    a2->IoStatus.Status = Status;
LABEL_18:
    IofCompleteRequest(a2, 0);
    return Status;
  }
  if ( (PciSystemWideHackFlags & 0x400000) != 0 )
  {
    v23 = 0LL;
    v22 = 0;
  }
  else
  {
    v22 = 1;
    v23 = v12;
  }
  result = PciCallDownIrpStack(v2, a2, v22, v23);
  Status = result;
  if ( !v22 )
    goto LABEL_39;
  return result;
}
