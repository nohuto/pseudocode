/*
 * XREFs of PciBus_QueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciPassIrp
 */

NTSTATUS __fastcall PciBus_QueryInterface(PIRP Irp, __int64 a2, __int64 a3)
{
  GUID **v3; // rax
  GUID ***v4; // rbx
  __int64 v5; // r10
  int Status; // r9d
  __int64 v8; // r15
  __int64 v9; // rsi
  unsigned __int16 v10; // r12
  PIRP v11; // rbp
  unsigned __int16 v12; // r13
  _QWORD *v13; // r14
  __int16 v14; // cx
  _DEVICE_OBJECT *v15; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v17; // rax
  NTSTATUS v18; // ebx
  __int64 v19; // r10
  GUID **v20; // rcx
  int v21; // r12d
  __int64 v22; // r13
  unsigned __int16 v23; // bp
  unsigned __int16 v24; // r15
  _QWORD *v25; // r14
  GUID ***v26; // rsi
  __int16 v27; // ax
  __int64 v28; // rdx
  __int64 v30; // rdx
  int v31; // esi
  int v32; // [rsp+28h] [rbp-70h]
  __int64 v33; // [rsp+40h] [rbp-58h]
  _KEVENT Event; // [rsp+48h] [rbp-50h] BYREF
  __int64 v37; // [rsp+A8h] [rbp+10h]
  int v38; // [rsp+B8h] [rbp+20h]

  v3 = PciInterfaces[0];
  v4 = PciInterfaces;
  v5 = *(_QWORD *)(a2 + 32);
  Status = Irp->IoStatus.Status;
  v8 = *(_QWORD *)(a2 + 24);
  v9 = a2;
  v10 = *(_WORD *)(a2 + 18);
  v11 = Irp;
  v12 = *(_WORD *)(a2 + 16);
  v13 = *(_QWORD **)(a2 + 8);
  v38 = Status;
  v33 = v5;
  *(_OWORD *)&Event.Header.Lock = 0LL;
  if ( !PciInterfaces[0] )
  {
LABEL_7:
    memset(&Event, 0, sizeof(Event));
    if ( a3 )
    {
      if ( *(_DWORD *)a3 == 1114202960 )
      {
        v15 = *(_DEVICE_OBJECT **)(a3 + 272);
      }
      else
      {
        if ( *(_DWORD *)a3 != 1382638416 )
        {
          goto LABEL_14;
        }
        v15 = *(_DEVICE_OBJECT **)(a3 + 40);
      }
      if ( v15 )
      {
        CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
        CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
        CurrentStackLocation[-1].Control = 0;
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v17 = v11->Tail.Overlay.CurrentStackLocation;
        v17[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
        v17[-1].Context = &Event;
        v17[-1].Control = -32;
        v18 = IofCallDriver(v15, v11);
        if ( v18 == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v18 = v11->IoStatus.Status;
        }
        if ( v18 != STATUS_NOT_SUPPORTED )
        {
LABEL_36:
          v11->IoStatus.Status = v18;
          goto LABEL_24;
        }
      }
    }
LABEL_14:
    v19 = *(_QWORD *)(v9 + 32);
    v20 = PciInterfacesLastResort;
    v21 = v11->IoStatus.Status;
    v22 = *(_QWORD *)(v9 + 24);
    v23 = *(_WORD *)(v9 + 18);
    v24 = *(_WORD *)(v9 + 16);
    v25 = *(_QWORD **)(v9 + 8);
    v26 = &PciInterfacesLastResort;
    v37 = v19;
    for ( *(_OWORD *)&Event.Header.Lock = 0LL; v20; ++v26 )
    {
      if ( a3 && *(_DWORD *)a3 == 1147757392 )
      {
        if ( (*((_BYTE *)v20 + 14) & 1) == 0 )
        {
          goto LABEL_22;
        }
      }
      else
      {
        v27 = *((_WORD *)v20 + 7);
        if ( (v27 & 2) == 0 || (v27 & 4) != 0 && *(_QWORD *)(a3 + 144) )
        {
          goto LABEL_22;
        }
      }
      v28 = *v25 - *(_QWORD *)&(*v20)->Data1;
      if ( *v25 == *(_QWORD *)&(*v20)->Data1 )
      {
        v28 = v25[1] - *(_QWORD *)(*v20)->Data4;
      }
      if ( !v28 && v23 >= *((_WORD *)v20 + 5) && v23 <= *((_WORD *)v20 + 6) && v24 >= *((_WORD *)v20 + 4) )
      {
        LOBYTE(v32) = v21 == 0;
        v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v20[3])(
                a3,
                v19,
                v23,
                v24,
                v22,
                v32);
        if ( v18 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(v22 + 16))(*(_QWORD *)(v22 + 8));
          v11 = Irp;
          goto LABEL_36;
        }
        v19 = v37;
      }
LABEL_22:
      v20 = v26[1];
    }
    v11 = Irp;
    v18 = Irp->IoStatus.Status;
LABEL_24:
    IofCompleteRequest(v11, 0);
    return v18;
  }
  while ( 1 )
  {
    if ( a3 && *(_DWORD *)a3 == 1147757392 )
    {
      if ( (*((_BYTE *)v3 + 14) & 1) == 0 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      v14 = *((_WORD *)v3 + 7);
      if ( (v14 & 2) == 0 || (v14 & 4) != 0 && *(_QWORD *)(a3 + 144) )
      {
        goto LABEL_5;
      }
    }
    v30 = *v13 - *(_QWORD *)&(*v3)->Data1;
    if ( *v13 == *(_QWORD *)&(*v3)->Data1 )
    {
      v30 = v13[1] - *(_QWORD *)(*v3)->Data4;
    }
    if ( v30 || v10 < *((_WORD *)v3 + 5) || v10 > *((_WORD *)v3 + 6) || v12 < *((_WORD *)v3 + 4) )
    {
      goto LABEL_5;
    }
    LOBYTE(v32) = Status == 0;
    v31 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v3[3])(a3, v5, v10, v12, v8, v32);
    if ( v31 >= 0 )
    {
      break;
    }
    Status = v38;
    v5 = v33;
LABEL_5:
    v3 = v4[1];
    ++v4;
    if ( !v3 )
    {
      v9 = a2;
      goto LABEL_7;
    }
  }
  (*(void (__fastcall **)(_QWORD))(v8 + 16))(*(_QWORD *)(v8 + 8));
  v11->IoStatus.Status = v31;
  return PciPassIrp(a3, v11);
}
