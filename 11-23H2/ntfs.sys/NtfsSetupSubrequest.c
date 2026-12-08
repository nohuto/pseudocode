/*
 * XREFs of NtfsSetupSubrequest
 * Callers:
 *     NtfsFixDataError
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     NtfsAdvanceMdl
 */

PIRP NtfsSetupSubrequest(__int64 a1, _IRP *a2, __int64 a3, ...)
{
  __int16 v4; // r14
  char v5; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  __int64 v9; // rbx
  PIRP Irp; // rsi
  ULONG v11; // r15d
  int v12; // ecx
  _IO_STACK_LOCATION *v13; // rbx
  UCHAR v14; // r9
  UCHAR v15; // r8
  LARGE_INTEGER v16; // rax
  PMDL MdlAddress; // rcx
  char *UserBuffer; // rax
  _MDL *Mdl; // rax
  __int64 v21; // rcx
  void *v22; // rcx
  _IO_STACK_LOCATION *v23; // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  const EVENT_DESCRIPTOR *v27; // rdx
  char *VirtualAddress; // [rsp+80h] [rbp+8h]
  __int64 v29; // [rsp+98h] [rbp+20h] BYREF
  LARGE_INTEGER v30; // [rsp+A0h] [rbp+28h]
  __int64 v31; // [rsp+A8h] [rbp+30h]
  __int64 Length; // [rsp+B0h] [rbp+38h]
  __int64 v33; // [rsp+B8h] [rbp+40h]
  __int64 v34; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v29 = va_arg(va1, _QWORD);
  v30.QuadPart = va_arg(va1, _QWORD);
  v31 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v33 = va_arg(va1, _QWORD);
  v34 = va_arg(va1, _QWORD);
  v4 = v33;
  v5 = *(_BYTE *)(a1 + 12) & 1;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = (unsigned int)v31;
  if ( a2->AssociatedIrp.IrpCount || (**(_DWORD **)(a1 + 200) & 0x4000) == 0 && ((_DWORD)v31 || (v33 & 0x100) == 0) )
  {
    Irp = IoMakeAssociatedIrpEx(
            a2,
            CurrentStackLocation->DeviceObject,
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 224LL) + 76LL) + 1);
    if ( Irp )
    {
      MdlAddress = a2->MdlAddress;
      if ( MdlAddress )
      {
        UserBuffer = (char *)MdlAddress->StartVa + MdlAddress->ByteOffset;
      }
      else
      {
        UserBuffer = (char *)a2->UserBuffer;
      }
      VirtualAddress = &UserBuffer[v9];
      Mdl = IoAllocateMdl(&UserBuffer[v9], Length, 0, 0, Irp);
      if ( Mdl )
      {
        v11 = Length;
        IoBuildPartialMdl(a2->MdlAddress, Mdl, VirtualAddress, Length);
        --Irp->CurrentLocation;
        v21 = (__int64)&Irp->Tail.Overlay.CurrentStackLocation[-1];
        Irp->Tail.Overlay.CurrentStackLocation = (_IO_STACK_LOCATION *)v21;
        *(_BYTE *)v21 = *(_BYTE *)(a1 + 28);
        *(_DWORD *)(v21 + 8) = v11;
        *(_QWORD *)(v21 + 24) = v29;
        *(_DWORD *)(v21 + 20) = CurrentStackLocation->Parameters.Read.Flags;
        v22 = *(void **)(*(_QWORD *)(a1 + 200) + 88LL);
        v23 = Irp->Tail.Overlay.CurrentStackLocation;
        v23[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsAssociatedIrpCompletionRoutine;
        v23[-1].Context = v22;
        v23[-1].Control = -32;
        goto LABEL_8;
      }
      IoFreeIrp(Irp);
    }
    if ( !v5 )
    {
      return 0LL;
    }
    **(_DWORD **)(a1 + 200) |= 0x4000u;
    if ( (v4 & 0x200) != 0 )
    {
      return 0LL;
    }
  }
  Irp = a2;
  if ( (_DWORD)v9 )
  {
    NtfsAdvanceMdl(a1, (__int64)a2->MdlAddress, v9);
  }
  v11 = Length;
LABEL_8:
  v12 = *(_DWORD *)(a3 + 192);
  v13 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v12 >= 0 )
  {
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a3 + 248) != 128 )
  {
    goto LABEL_9;
  }
  v24 = *(_QWORD *)(a3 + 488);
  if ( !v24 || (v34 & 6) != 0 )
  {
    goto LABEL_9;
  }
  if ( (v12 & 0x6000000) != 0
    && ((v12 & 0x2000000) == 0 || *(_QWORD *)(a3 + 616) <= v29)
    && ((v12 & 0x4000000) == 0 || *(_QWORD *)(a3 + 616) > v29) )
  {
    goto LABEL_9;
  }
  if ( !qword_1C00A8260 )
  {
    goto LABEL_9;
  }
  if ( (int)qword_1C00A8260(
              (__int64 *)va,
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL) + 364LL),
              v24,
              Irp) < 0 )
  {
    if ( Irp != a2 )
    {
      IoFreeIrp(Irp);
    }
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
    {
      v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
LABEL_44:
      McTemplateK0ixqzr2_EtwWriteTransfer(
        v25,
        v27,
        v26,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL) + 440LL),
        *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL));
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
  {
    v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
    goto LABEL_44;
  }
LABEL_9:
  v14 = *(_BYTE *)(a1 + 28);
  v15 = v4 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) == 0 )
  {
    v15 = v4;
  }
  v13[-1].MajorFunction = v14;
  v13[-1].Flags = v15;
  v13[-1].Parameters.Read.Length = v11;
  if ( (**(_DWORD **)(a1 + 200) & 0x1000) != 0 )
  {
    v16.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11864LL) + 40LL) + v30.QuadPart;
  }
  else
  {
    v16 = v30;
  }
  v13[-1].Parameters.Read.ByteOffset = v16;
  v13[-1].Parameters.Read.Flags = CurrentStackLocation->Parameters.Read.Flags;
  if ( v14 == 3 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    v13[-1].Flags = v15 | 1;
    v13[-1].Parameters.Create.Options = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  return Irp;
}
