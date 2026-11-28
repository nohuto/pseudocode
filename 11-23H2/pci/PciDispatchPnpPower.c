/*
 * XREFs of PciDispatchPnpPower @ 0x1C0002B80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     PciPassIrp @ 0x1C0002EF0 (PciPassIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C001A5D0 (WPP_RECORDER_SF_dd_ea_1C001A5D0.c)
 *     PciCallDownIrpStack @ 0x1C004A284 (PciCallDownIrpStack.c)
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
  __int64 v15; // r8
  char v16; // al
  __int64 result; // rax
  int v18; // ebp
  __int64 v19; // r15
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int8 v24; // r13
  __int64 (__fastcall *v25)(_IRP *, _IO_STACK_LOCATION *, int *); // r9
  __int64 v26; // rax
  KIRQL CurrentIrql; // al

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
    if ( v13 && *v2 == 1147757392 && (v19 = *((_QWORD *)v2 + 18)) != 0 )
    {
      v20 = *(_QWORD *)(v19 + 144);
      if ( !v20 || *(_BYTE *)(v20 + 12) != 2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          CurrentIrql = KeGetCurrentIrql();
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v19 + 872),
            5,
            5,
            18,
            (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
            9,
            CurrentIrql);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 676));
        v21 = *(_QWORD *)(v19 + 848);
        if ( v21 )
        {
          PoFxActivateComponent(v21, 0LL, 2LL);
          if ( (*(_DWORD *)(v19 + 728) & 0x100LL) == 0 && KeGetCurrentIrql() < 2u )
            KeWaitForSingleObject((PVOID)(v19 + 600), Executive, 0, 0, 0LL);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_(
            *(_QWORD *)(v19 + 872),
            4u,
            5u,
            0x13u,
            (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids);
        }
      }
      Status = v12(a2, CurrentStackLocation, v2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v19 + 872),
          5,
          5,
          20,
          (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
          9);
      }
      v22 = *(_QWORD *)(v19 + 144);
      if ( !v22 || *(_BYTE *)(v22 + 12) != 2 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v19 + 676));
        v23 = *(_QWORD *)(v19 + 848);
        if ( v23 )
        {
          PoFxIdleComponent(v23, 0LL, 2LL);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_(
            *(_QWORD *)(v19 + 872),
            4u,
            5u,
            0x15u,
            (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids);
        }
      }
    }
    else
    {
      Status = v12(a2, CurrentStackLocation, v2);
    }
    if ( Status == 259 )
      return 259LL;
    if ( v11 )
    {
      v18 = v11 - 1;
      if ( !v18 )
      {
        v16 = 1;
LABEL_15:
        if ( Status == -1073741637 )
          Status = a2->IoStatus.Status;
        a2->IoStatus.Status = Status;
        if ( v16 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
          return (unsigned int)PciPassIrp(v2, a2, v15);
        goto LABEL_18;
      }
      if ( v18 == 2 )
        return Status;
    }
    v16 = 0;
    goto LABEL_15;
  }
  if ( v5 != 1114202960
    || (v24 = 0, *((_QWORD *)v2 + 18))
    && ((v26 = *(_QWORD *)(*((_QWORD *)v2 + 35) + 64LL)) == 0 || (*(_DWORD *)(v26 + 1408) & 0x800000LL) != 0)
    || (_BYTE)MinorFunction )
  {
    Status = PciCallDownIrpStack(v2, a2, 0LL, 0LL);
LABEL_49:
    if ( ((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637 )
      goto LABEL_10;
    a2->IoStatus.Status = Status;
LABEL_18:
    IofCompleteRequest(a2, 0);
    return Status;
  }
  if ( (PciSystemWideHackFlags & 0x400000) != 0 )
  {
    v25 = 0LL;
  }
  else
  {
    v24 = 1;
    v25 = v12;
  }
  result = PciCallDownIrpStack(v2, a2, v24, v25);
  Status = result;
  if ( !v24 )
    goto LABEL_49;
  return result;
}
