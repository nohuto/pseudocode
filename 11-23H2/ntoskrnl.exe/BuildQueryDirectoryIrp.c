/*
 * XREFs of BuildQueryDirectoryIrp
 * Callers:
 *     NtQueryDirectoryFileEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopProbeAndLockPages_2
 *     IopReferenceFileObject
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     memmove
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlRaiseStatus
 */

__int64 __fastcall BuildQueryDirectoryIrp(
        void *a1,
        void *a2,
        __int64 a3,
        void *a4,
        unsigned __int64 a5,
        volatile void *Address,
        SIZE_T Length,
        __int64 a8,
        char a9,
        __int128 *a10,
        __int64 a11,
        _BYTE *a12,
        PDEVICE_OBJECT *a13,
        IRP **a14,
        PVOID *a15,
        _KEVENT *a16)
{
  void *v16; // rdi
  struct _KEVENT *v17; // r12
  struct _KTHREAD *CurrentThread; // r9
  KPROCESSOR_MODE PreviousMode; // r13
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 result; // rax
  ULONG v23; // r8d
  __int64 v24; // rcx
  char *v25; // r15
  unsigned __int16 v26; // r14
  UNICODE_STRING *Pool2; // rsi
  int v28; // ebx
  struct _FILE_OBJECT *v29; // rdi
  ULONG *p_Flags; // r15
  char v31; // r14
  struct _KTHREAD *v32; // rax
  volatile __int32 *v33; // rbx
  ULONG_PTR v34; // rax
  _BYTE *v35; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  IRP *v37; // rax
  IRP *Irp; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  ULONG Flags; // eax
  struct _IRP *v41; // rax
  PMDL Mdl; // rcx
  __int64 v43; // r8
  PVOID Object; // [rsp+38h] [rbp-70h] BYREF
  PVOID P; // [rsp+40h] [rbp-68h]
  PVOID v46; // [rsp+48h] [rbp-60h]
  struct _KTHREAD *v47; // [rsp+50h] [rbp-58h]
  ULONG *v48; // [rsp+58h] [rbp-50h]
  __int128 v49; // [rsp+60h] [rbp-48h]
  __int64 v52; // [rsp+C0h] [rbp+18h] BYREF
  void *v53; // [rsp+C8h] [rbp+20h]

  v53 = a4;
  v52 = a3;
  v16 = a1;
  Object = 0LL;
  v17 = 0LL;
  v46 = 0LL;
  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  v47 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  a16->Header.Type = PreviousMode;
  if ( !PreviousMode )
  {
LABEL_21:
    if ( !a10 )
    {
      goto LABEL_36;
    }
    v49 = 0LL;
    if ( PreviousMode )
    {
      v24 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a10 < 0x7FFFFFFF0000LL )
      {
        v24 = (__int64)a10;
      }
      LODWORD(v49) = *(_DWORD *)v24;
      v25 = *(char **)(v24 + 8);
      *((_QWORD *)&v49 + 1) = v25;
    }
    else
    {
      v49 = *a10;
      v25 = (char *)*((_QWORD *)&v49 + 1);
    }
    if ( (v49 & 1) != 0 )
    {
      return 3221225485LL;
    }
    v26 = v49;
    if ( (_WORD)v49 )
    {
      if ( PreviousMode )
      {
        if ( (unsigned __int64)&v25[(unsigned __int16)v49] > 0x7FFFFFFF0000LL || &v25[(unsigned __int16)v49] < v25 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
        if ( (unsigned __int16)v49 >= 0x200u )
        {
          RtlRaiseStatus(STATUS_INVALID_PARAMETER);
        }
      }
      Pool2 = (UNICODE_STRING *)ExAllocatePool2(
                                  POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                  (unsigned __int16)v49 + 16LL,
                                  'iDoI');
      P = Pool2;
      memmove(&Pool2[1], v25, (unsigned __int16)v49);
      Pool2->Length = v49;
      Pool2->MaximumLength = v26;
      Pool2->Buffer = &Pool2[1].Length;
      v16 = a1;
    }
    else
    {
LABEL_36:
      Pool2 = (UNICODE_STRING *)P;
    }
    v28 = IopReferenceFileObject(v16, 1u, PreviousMode, &Object, 0LL);
    if ( v28 < 0 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return (unsigned int)v28;
    }
    v29 = (struct _FILE_OBJECT *)Object;
    *a15 = Object;
    if ( v29->CompletionContext && (v52 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      ObfDereferenceObject(v29);
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return 3221225485LL;
    }
    if ( a2 )
    {
      a16 = 0LL;
      v28 = ObReferenceObjectByHandle(a2, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, (PVOID *)&a16, 0LL);
      v17 = a16;
      v46 = a16;
      if ( v28 < 0 )
      {
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
LABEL_80:
        ObfDereferenceObject(v29);
        return (unsigned int)v28;
      }
      KeResetEvent(a16);
    }
    p_Flags = &v29->Flags;
    v48 = &v29->Flags;
    if ( (v29->Flags & 2) != 0 )
    {
      v31 = (v29->Flags & 4) != 0;
      v32 = KeGetCurrentThread();
      --v32->KernelApcDisable;
      v33 = (volatile __int32 *)Object;
      v34 = KeAbPreAcquire((__int64)Object + 128, 0LL);
      LOBYTE(a11) = 0;
      if ( _InterlockedExchange(v33 + 29, 1) )
      {
        v29 = (struct _FILE_OBJECT *)Object;
        v28 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)Object, PreviousMode, v31, v34, &a11);
      }
      else
      {
        if ( v34 )
        {
          *(_BYTE *)(v34 + 18) = 1;
        }
        v29 = (struct _FILE_OBJECT *)Object;
        ObfReferenceObject(Object);
        v28 = 0;
      }
      if ( (_BYTE)a11 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v17 )
        {
          ObfDereferenceObject(v17);
        }
        goto LABEL_80;
      }
      v35 = a12;
      *a12 = 1;
      Pool2 = (UNICODE_STRING *)P;
    }
    else
    {
      v35 = a12;
      *a12 = 0;
      if ( PreviousMode )
      {
        IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)&a5, &v52, 0);
      }
    }
    if ( (*p_Flags & 0x4000000) == 0 )
    {
      KeResetEvent(&v29->Event);
    }
    RelatedDeviceObject = IoGetRelatedDeviceObject(v29);
    *a13 = RelatedDeviceObject;
    v37 = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, *v35 == 0);
    Irp = v37;
    a16 = (_KEVENT *)v37;
    if ( !v37 )
    {
      IopAllocateIrpCleanup((volatile __int32 *)&v29->Type, v17);
LABEL_71:
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return 3221225626LL;
    }
    *a14 = v37;
    v37->Tail.Overlay.OriginalFileObject = v29;
    v37->Tail.Overlay.Thread = v47;
    v37->RequestorMode = PreviousMode;
    v37->UserEvent = v17;
    v37->UserIosb = (PIO_STATUS_BLOCK)a5;
    v37->Overlay.AllocationSize.QuadPart = v52;
    v37->Overlay.AsynchronousParameters.UserApcContext = v53;
    CurrentStackLocation = v37->Tail.Overlay.CurrentStackLocation;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 268;
    CurrentStackLocation[-1].FileObject = v29;
    v37->Tail.Overlay.AuxiliaryBuffer = (PCHAR)Pool2;
    v37->AssociatedIrp.MasterIrp = 0LL;
    v37->MdlAddress = 0LL;
    Flags = RelatedDeviceObject->Flags;
    if ( (Flags & 4) != 0 )
    {
      v41 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)Length, 'BSoI');
      Irp->AssociatedIrp.MasterIrp = v41;
      if ( !v41 )
      {
        IopExceptionCleanupEx((volatile __int32 *)&v29->Type, Irp, v17, 0LL, (*v48 & 2) != 0);
        goto LABEL_71;
      }
      Irp->Flags = 112;
    }
    else if ( (Flags & 0x10) != 0 )
    {
      Mdl = IoAllocateMdl((PVOID)Address, Length, 0, 1u, Irp);
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      IopProbeAndLockPages_2(
        (unsigned __int64)Mdl,
        PreviousMode,
        v43,
        (__int64)RelatedDeviceObject,
        CurrentStackLocation[-1].MajorFunction);
      goto LABEL_79;
    }
    Irp->UserBuffer = (PVOID)Address;
LABEL_79:
    CurrentStackLocation[-1].Parameters.Read.Length = Length;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = a8;
    CurrentStackLocation[-1].Parameters.Create.EaLength = 0;
    CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = Pool2;
    CurrentStackLocation[-1].Flags = a9 & 0x1B;
    Irp->Flags |= 0x800u;
    return 0LL;
  }
  v20 = a5;
  if ( a5 >= 0x7FFFFFFF0000LL )
  {
    v20 = 0x7FFFFFFF0000LL;
  }
  *(_DWORD *)v20 = *(_DWORD *)v20;
  if ( (_DWORD)a8 == 1 )
  {
    v21 = 72;
LABEL_14:
    if ( (unsigned int)Length < v21 )
    {
      return 3221225476LL;
    }
    if ( CurrentThread->ApcState.Process[1].Affinity.StaticBitmap[30] )
    {
      v23 = 4;
    }
    else
    {
      v23 = *((unsigned __int8 *)IopQuerySetAlignmentRequirement + (int)a8);
    }
    ProbeForWrite(Address, (unsigned int)Length, v23);
    goto LABEL_21;
  }
  switch ( (int)a8 )
  {
    case 2:
    case 29:
      v21 = 72;
      goto LABEL_14;
    case 3:
    case 50:
    case 60:
      v21 = 96;
      goto LABEL_14;
    case 12:
    case 33:
      v21 = 16;
      goto LABEL_14;
    case 32:
      v21 = 56;
      goto LABEL_14;
    case 37:
    case 79:
      v21 = 112;
      goto LABEL_14;
    case 38:
    case 78:
      v21 = 88;
      goto LABEL_14;
    case 63:
      v21 = 120;
      goto LABEL_14;
    default:
      result = 3221225475LL;
      break;
  }
  return result;
}
