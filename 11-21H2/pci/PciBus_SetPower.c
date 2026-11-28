/*
 * XREFs of PciBus_SetPower @ 0x1C0019F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciBusHandleSystemPower @ 0x1C0018134 (PciBusHandleSystemPower.c)
 *     PciBusPowerDown @ 0x1C00181B0 (PciBusPowerDown.c)
 *     PciBus_DisarmForWake @ 0x1C0018808 (PciBus_DisarmForWake.c)
 */

NTSTATUS __fastcall PciBus_SetPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  void (__fastcall *v10)(_QWORD, __int64); // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v12; // rax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // ebp
  void (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v18; // rcx
  __int64 v19; // rdx

  v5 = *(_DWORD *)(a2 + 16);
  if ( !v5 )
  {
    v18 = *(_QWORD *)(a3 + 144);
    if ( v18 && *(_BYTE *)(v18 + 12) == 2 || *(_DWORD *)(a3 + 4) != 1 )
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
    if ( v18 )
    {
      v19 = *(_QWORD *)(v18 + 936);
      if ( v19 )
      {
        if ( ((*(_DWORD *)v19 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v19 + 1760) )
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
  v8 = *(unsigned int *)(a3 + 356);
  if ( (_DWORD)v8 == *(_DWORD *)(a2 + 24) )
  {
LABEL_22:
    Irp->IoStatus.Status = 0;
    goto LABEL_26;
  }
  v9 = *(_DWORD *)(a2 + 24);
  if ( v7 )
  {
    v10 = *(void (__fastcall **)(_QWORD, __int64))(v7 + 1016);
    if ( v10 )
    {
      LOBYTE(v8) = 1;
      v10(*(_QWORD *)(v7 + 968), v8);
      LODWORD(v8) = *(_DWORD *)(a3 + 356);
      v9 = *(_DWORD *)(a2 + 24);
    }
  }
  if ( (int)v8 > v9 )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v12 = Irp->Tail.Overlay.CurrentStackLocation;
    v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciBusPowerUpCompletion;
    v12[-1].Context = (void *)a3;
    v12[-1].Control = -32;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
  }
  v14 = PciBusPowerDown(a3, a2);
  v15 = *(_QWORD *)(a3 + 144);
  v16 = v14;
  if ( v15 )
  {
    v17 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v15 + 1016);
    if ( v17 )
      v17(*(_QWORD *)(v15 + 968), 0LL, *(unsigned int *)(a2 + 24));
  }
  Irp->IoStatus.Status = v16;
  if ( v16 >= 0 )
  {
LABEL_26:
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
  }
  IofCompleteRequest(Irp, 0);
  return v16;
}
