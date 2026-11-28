/*
 * XREFs of PciBus_SetPower @ 0x1C0019330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciBusHandleSystemPower @ 0x1C0017304 (PciBusHandleSystemPower.c)
 *     PciBusPowerDown @ 0x1C0017380 (PciBusPowerDown.c)
 *     PciBus_DisarmForWake @ 0x1C0017B1C (PciBus_DisarmForWake.c)
 */

NTSTATUS __fastcall PciBus_SetPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v6; // rsi
  __int64 v7; // rcx
  void (__fastcall *v8)(_QWORD, __int64); // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v10; // rax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ebp
  void (__fastcall *v15)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v16; // rcx
  __int64 v17; // rdx

  v5 = *(_DWORD *)(a2 + 16);
  v6 = a2;
  if ( !v5 )
  {
    v16 = *(_QWORD *)(a3 + 144);
    if ( v16 && *(_BYTE *)(v16 + 12) == 2 || *(_DWORD *)(a3 + 4) != 1 )
      goto LABEL_22;
    if ( (*(_DWORD *)(a3 + 728) & 0x800LL) != 0 )
    {
      if ( *(_DWORD *)(a2 + 24) == 1 )
        return PciBusHandleSystemPower((PDEVICE_OBJECT *)a3, Irp);
    }
    else if ( *(_DWORD *)(a2 + 24) == 1 )
    {
      Irp->IoStatus.Status = 0;
      PoFxReportDevicePoweredOn(*(_QWORD *)(a3 + 848));
      goto LABEL_26;
    }
    if ( v16 )
    {
      v17 = *(_QWORD *)(v16 + 992);
      if ( v17 )
      {
        if ( ((*(_DWORD *)v17 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v17 + 1800) )
          PciBus_DisarmForWake(a3);
      }
    }
    return PciBusHandleSystemPower((PDEVICE_OBJECT *)a3, Irp);
  }
  if ( v5 != 1 )
    goto LABEL_26;
  v7 = *(_QWORD *)(a3 + 144);
  if ( v7 && *(_BYTE *)(v7 + 12) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) > *(_DWORD *)(a3 + 356) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 728), 0xFFFFFFFFFFFFFEFFuLL);
      KeClearEvent((PRKEVENT)(a3 + 600));
    }
    goto LABEL_22;
  }
  if ( *(_DWORD *)(a3 + 356) == *(_DWORD *)(a2 + 24) )
  {
LABEL_22:
    Irp->IoStatus.Status = 0;
    goto LABEL_26;
  }
  if ( v7 )
  {
    v8 = *(void (__fastcall **)(_QWORD, __int64))(v7 + 1072);
    if ( v8 )
    {
      LOBYTE(a2) = 1;
      v8(*(_QWORD *)(v7 + 1024), a2);
    }
  }
  if ( *(_DWORD *)(a3 + 356) > *(_DWORD *)(v6 + 24) )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v10 = Irp->Tail.Overlay.CurrentStackLocation;
    v10[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciBusPowerUpCompletion;
    v10[-1].Context = (void *)a3;
    v10[-1].Control = -32;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
  }
  v12 = PciBusPowerDown(a3, v6);
  v13 = *(_QWORD *)(a3 + 144);
  v14 = v12;
  if ( v13 )
  {
    v15 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 1072);
    if ( v15 )
      v15(*(_QWORD *)(v13 + 1024), 0LL, *(unsigned int *)(v6 + 24));
  }
  Irp->IoStatus.Status = v14;
  if ( v14 >= 0 )
  {
LABEL_26:
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
  }
  IofCompleteRequest(Irp, 0);
  return v14;
}
