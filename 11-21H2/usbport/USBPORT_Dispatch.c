/*
 * XREFs of USBPORT_Dispatch @ 0x1C0002FE0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ProcessURB @ 0x1C0003450 (USBPORT_ProcessURB.c)
 *     USBPORT_PdoPowerIrp @ 0x1C0003E00 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_FdoPowerIrp @ 0x1C0003FDC (USBPORT_FdoPowerIrp.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0008EA4 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_DispatchSystemControl @ 0x1C002CD90 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_IoctlGetHubName @ 0x1C003052C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_HardResetRootPdo @ 0x1C00370D0 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x1C003A8C0 (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003D384 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x1C003D510 (USBPORT_FdoInternalDeviceControlIrp.c)
 *     USBPORT_IoctlFreeDumpPointers @ 0x1C003D8C0 (USBPORT_IoctlFreeDumpPointers.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003D9A0 (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C003DBE0 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_IoctlNotifyForwardProgress @ 0x1C003DC50 (USBPORT_IoctlNotifyForwardProgress.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003DCDC (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x1C003E134 (USBPORT_PdoDeviceControlIrp.c)
 */

__int64 __fastcall USBPORT_Dispatch(__int64 a1, PIRP Irp)
{
  __int64 v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  char v5; // r14
  unsigned int DumpPointers; // r15d
  bool v8; // al
  KIRQL v9; // dl
  int v10; // eax
  __int64 Pool2; // rbx
  __int64 v12; // rbp
  __int64 *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbp
  _IO_STACK_LOCATION *v16; // r9
  unsigned int v17; // eax
  __int64 v19; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _DWORD *v21; // rdx
  struct _KEVENT *v22; // r14
  __int64 v23; // rdi
  KSPIN_LOCK *v24; // rbp
  KIRQL v25; // al
  _QWORD *v26; // rdi
  _QWORD *v27; // rcx
  _IRP *v28; // rdx
  __int64 v29; // rdi
  KIRQL v30; // r12
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rcx
  int MinorFunction; // edx
  __int64 v37; // rcx
  unsigned int LowPart; // edx
  unsigned __int8 MajorFunction; // al
  unsigned int v40; // eax
  unsigned int v41; // eax
  _UNICODE_STRING *FileName; // rcx
  ULONG_PTR v43; // rdi
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  KIRQL v49; // [rsp+60h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  DumpPointers = 0;
  if ( *(_DWORD *)v2 == 1329877074 )
  {
    v5 = 1;
    v8 = 1;
  }
  else
  {
    v8 = *(_DWORD *)v2 == 1329874504;
  }
  if ( CurrentStackLocation->MajorFunction == 22 && v8 )
  {
    MinorFunction = CurrentStackLocation->MinorFunction;
    *(_DWORD *)(v2 + 92) = MinorFunction;
    v37 = ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 96), 1u) + 1) & 0xF;
    *(_BYTE *)(v37 + v2 + 100) = MinorFunction;
    switch ( (_BYTE)MinorFunction )
    {
      case 2:
        goto LABEL_50;
      case 0:
        *(_DWORD *)(v2 + 4 * v37 + 116) = CurrentStackLocation->Parameters.Read.Length | 0x80000000;
        goto LABEL_4;
      case 3:
LABEL_50:
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( !CurrentStackLocation->Parameters.Create.Options )
          LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart | 0x80000000;
        break;
      default:
        LowPart = -1;
        break;
    }
    *(_DWORD *)(v2 + 4 * v37 + 116) = LowPart;
  }
LABEL_4:
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v10 = *(_DWORD *)(v2 + 64);
  if ( v10 != 5 && v10 != 7 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v9);
    goto LABEL_7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v9);
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( v5 )
  {
    if ( MajorFunction != 22 )
      goto LABEL_7;
    Irp->IoStatus.Status = 0;
LABEL_119:
    PoStartNextPowerIrp(Irp);
    goto LABEL_41;
  }
  if ( MajorFunction == 22 )
  {
    DumpPointers = -1073741130;
    Irp->IoStatus.Status = -1073741130;
    goto LABEL_119;
  }
  if ( MajorFunction != 27 )
  {
    DumpPointers = -1073741130;
    Irp->IoStatus.Status = -1073741130;
    goto LABEL_41;
  }
LABEL_7:
  Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( !Pool2 )
  {
    Pool2 = *(_QWORD *)(a1 + 64) + 552LL;
    if ( *(_QWORD *)(a1 + 64) == -552LL )
    {
      DumpPointers = -1073741670;
      Irp->IoStatus.Status = -1073741670;
LABEL_41:
      IofCompleteRequest(Irp, 0);
      return DumpPointers;
    }
  }
  v12 = *(_QWORD *)(a1 + 64);
  v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 512));
  *(_DWORD *)(Pool2 + 24) = 1380927861;
  *(_QWORD *)(Pool2 + 16) = a1;
  if ( Pool2 == v12 + 552 )
  {
    *(_WORD *)(Pool2 + 48) = 256;
    ++*(_DWORD *)(v12 + 544);
  }
  else
  {
    *(_DWORD *)(Pool2 + 28) = 1347570025;
    *(_WORD *)(Pool2 + 48) = 1;
    *(_QWORD *)(Pool2 + 32) = Irp;
    *(_QWORD *)(Pool2 + 40) = Irp;
    v13 = *(__int64 **)(v12 + 536);
    if ( *v13 != v12 + 528 )
      goto LABEL_111;
    *(_QWORD *)Pool2 = v12 + 528;
    *(_QWORD *)(Pool2 + 8) = v13;
    *v13 = Pool2;
    *(_QWORD *)(v12 + 536) = Pool2;
  }
  ++*(_DWORD *)(v12 + 520);
  KeReadStateEvent((PRKEVENT)(v12 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 512), v49);
  v14 = CurrentStackLocation->MajorFunction;
  if ( (_DWORD)v14 == 15 )
  {
    if ( !v5 )
      return (unsigned int)USBPORT_FdoInternalDeviceControlIrp(a1, Irp, Pool2);
    v15 = *(_QWORD *)(a1 + 64);
    v16 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( *(_DWORD *)v15 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F445052uLL, 0LL);
    v17 = v16->Parameters.Read.ByteOffset.LowPart;
    if ( v17 == 2228227 )
      return (unsigned int)USBPORT_ProcessURB(a1, *(_QWORD *)(v15 + 16), Irp, v16->Parameters.WMI.ProviderId, Pool2);
    if ( v17 == 2228243 )
    {
      v19 = *(_QWORD *)(v15 + 16);
      SecurityContext = v16->Parameters.Create.SecurityContext;
      v21 = *(_DWORD **)(v19 + 64);
      if ( *v21 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v19 + 64), 0x4F444648uLL, 0LL);
      if ( SecurityContext )
      {
        LODWORD(SecurityContext->SecurityQos) = 3;
        if ( (v21[419] & 0x20) != 0 )
          LODWORD(SecurityContext->SecurityQos) = 2;
      }
      else
      {
        DumpPointers = -1073741811;
      }
      goto LABEL_22;
    }
    if ( v17 > 0x220437 )
    {
      if ( v17 > 0x491404 )
      {
        v48 = v17 - 4789256;
        if ( !v48 )
        {
          DumpPointers = USBPORT_IoctlFreeDumpPointers(v14, *(_QWORD *)(v15 + 16), Irp);
          goto LABEL_22;
        }
        if ( v48 == 7 )
        {
          DumpPointers = USBPORT_IoctlNotifyForwardProgress(a1, *(_QWORD *)(v15 + 16), Irp);
          goto LABEL_22;
        }
        goto LABEL_107;
      }
      if ( v17 == 4789252 )
      {
        DumpPointers = USBPORT_IoctlGetDumpPointers(v14, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_22;
      }
      v46 = v17 - 2229311;
      if ( !v46 )
      {
        DumpPointers = USBPORT_IoctlGetTopologyAddress(v14, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_22;
      }
      v47 = v46 - 4;
      if ( v47 )
      {
        if ( v47 == 2920 )
        {
          v16->Control |= 1u;
          return 259;
        }
        goto LABEL_107;
      }
    }
    else
    {
      if ( v17 == 2229303 )
        goto LABEL_93;
      if ( v17 <= 0x220020 )
      {
        if ( v17 == 2228256 )
          return (unsigned int)USBPORT_IoctlGetHubName(a1, *(_QWORD *)(v15 + 16), Irp);
        v40 = v17 - 2228231;
        if ( !v40 )
        {
          v43 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 64LL);
          USBPORT_AssertSig(v43);
          *(_DWORD *)(v43 + 1676) &= ~0x20u;
          DumpPointers = USBPORT_HardResetRootPdo(*(_QWORD *)(v15 + 16));
          goto LABEL_22;
        }
        v41 = v40 - 8;
        if ( !v41 )
        {
          FileName = v16->Parameters.QueryDirectory.FileName;
          v16->Parameters.Create.SecurityContext->SecurityQos = (_SECURITY_QUALITY_OF_SERVICE *)a1;
          *(_QWORD *)&FileName->Length = a1;
          goto LABEL_22;
        }
        if ( v41 == 12 )
        {
          ++LODWORD(v16->Parameters.Create.SecurityContext->SecurityQos);
LABEL_22:
          Irp->IoStatus.Status = DumpPointers;
          v22 = 0LL;
          Irp->IoStatus.Information = 0LL;
          v23 = *(_QWORD *)(*(_QWORD *)(Pool2 + 16) + 64LL);
          v24 = (KSPIN_LOCK *)(v23 + 512);
          v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 512));
          v26 = (_QWORD *)(v23 + 528);
          v27 = (_QWORD *)*v26;
          if ( (_QWORD *)*v26 != v26 )
          {
            while ( 1 )
            {
              v28 = (_IRP *)v27[4];
              if ( v28 == Irp )
              {
                if ( v28 )
                  break;
              }
              v27 = (_QWORD *)*v27;
              if ( v27 == v26 )
                goto LABEL_28;
            }
            v27[4] = 0LL;
            *((_BYTE *)v27 + 49) = 1;
          }
LABEL_28:
          KeReleaseSpinLock(v24, v25);
          v29 = *(_QWORD *)(*(_QWORD *)(Pool2 + 16) + 64LL);
          v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 512));
          if ( Pool2 == v29 + 552 )
          {
            --*(_DWORD *)(v29 + 544);
LABEL_32:
            v33 = *(_DWORD *)(v29 + 520) - 1;
            *(_DWORD *)(v29 + 520) = v33;
            if ( *(_DWORD *)(Pool2 + 28) == 1836348225 && --*(_DWORD *)(v29 + 524) == -1 )
            {
              KeSetEvent((PRKEVENT)(v29 + 776), 1, 0);
              v33 = *(_DWORD *)(v29 + 520);
            }
            if ( !v33 )
              KeSetEvent((PRKEVENT)(v29 + 664), 1, 0);
            if ( *(_QWORD *)(v29 + 528) == v29 + 528 )
              v22 = (struct _KEVENT *)(v29 + 744);
            if ( *(_BYTE *)(Pool2 + 48) )
            {
              ExFreePoolWithTag((PVOID)Pool2, 0);
            }
            else if ( Pool2 != v29 + 552 )
            {
              *(_OWORD *)Pool2 = 0LL;
              *(_OWORD *)(Pool2 + 16) = 0LL;
              *(_OWORD *)(Pool2 + 32) = 0LL;
              *(_QWORD *)(Pool2 + 48) = 0LL;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v29 + 512), v30);
            if ( v22 )
              KeSetEvent(v22, 1, 0);
            goto LABEL_41;
          }
          v31 = *(_QWORD *)Pool2;
          if ( *(_QWORD *)(*(_QWORD *)Pool2 + 8LL) == Pool2 )
          {
            v32 = *(_QWORD **)(Pool2 + 8);
            if ( *v32 == Pool2 )
            {
              *v32 = v31;
              *(_QWORD *)(v31 + 8) = v32;
              *(_QWORD *)Pool2 = 0LL;
              *(_QWORD *)(Pool2 + 8) = 0LL;
              goto LABEL_32;
            }
          }
LABEL_111:
          __fastfail(3u);
        }
LABEL_107:
        DumpPointers = -1073741808;
        goto LABEL_22;
      }
      v44 = v17 - 2228263;
      if ( v44 )
      {
        v45 = v44 - 4;
        if ( !v45 )
        {
          DumpPointers = USBPORT_IoctlRecordRhFailure(a1, *(_QWORD *)(v15 + 16), Irp);
          goto LABEL_22;
        }
        if ( v45 != 1032 )
          goto LABEL_107;
LABEL_93:
        DumpPointers = USBPORT_GetRootHubDeviceHandle(a1, Irp);
        goto LABEL_22;
      }
    }
    DumpPointers = -1073741637;
    goto LABEL_22;
  }
  if ( CurrentStackLocation->MajorFunction && (v14 = (unsigned int)(v14 - 2), (_DWORD)v14) )
  {
    v34 = v14 - 12;
    if ( v34 )
    {
      v35 = (unsigned int)(v34 - 8);
      if ( (_DWORD)v35 )
      {
        if ( (_DWORD)v35 == 1 )
        {
          if ( !v5 )
            return (unsigned int)USBPORT_DispatchSystemControl(a1, Irp, (PVOID)Pool2);
          DumpPointers = Irp->IoStatus.Status;
        }
        else
        {
          DumpPointers = -1073741808;
        }
        USBPORT_Core_IoCompleteIrp(v35, Irp, Pool2, DumpPointers, 0LL);
      }
      else if ( v5 )
      {
        return (unsigned int)USBPORT_PdoPowerIrp(a1, Irp, Pool2);
      }
      else
      {
        return (unsigned int)USBPORT_FdoPowerIrp(a1, Irp, (PVOID)Pool2);
      }
    }
    else if ( v5 )
    {
      return (unsigned int)USBPORT_PdoDeviceControlIrp(a1, Irp, Pool2);
    }
    else
    {
      return (unsigned int)USBPORT_FdoDeviceControlIrp(a1, Irp, (PVOID)Pool2);
    }
  }
  else
  {
    USBPORT_Core_IoCompleteIrp(v14, Irp, Pool2, 0LL, 0LL);
  }
  return DumpPointers;
}
