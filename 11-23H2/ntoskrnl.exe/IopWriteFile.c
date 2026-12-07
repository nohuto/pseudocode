/*
 * XREFs of IopWriteFile
 * Callers:
 *     IopIoRingDispatchWrite
 *     NtWriteFile
 * Callees:
 *     _guard_dispatch_icall
 *     IopAllocateAndPopulateWriteIrp
 *     IopReleaseFileObjectLock
 *     IopSynchronousServiceTail
 *     IopValidateAndGetWriteParameters
 *     KeSetEvent
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopWriteFile(
        _QWORD *Object,
        void *a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        __int64 a6,
        int a7,
        struct _KTHREAD **a8,
        unsigned __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  _DWORD *v15; // rsi
  _OWORD *v16; // r15
  __int64 v17; // r12
  unsigned int v18; // r13d
  __int64 result; // rax
  __int64 v20; // r9
  PDEVICE_OBJECT v21; // rdi
  PFAST_IO_DISPATCH FastIoDispatch; // rcx
  __int64 (__fastcall *FastIoWrite)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, _QWORD); // r14
  char v24; // di
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v26; // rcx
  unsigned __int64 v27; // rax
  PRKEVENT v28; // rcx
  __int128 v29; // [rsp+50h] [rbp-C8h] BYREF
  struct _KTHREAD *v30; // [rsp+60h] [rbp-B8h] BYREF
  __int16 v31; // [rsp+68h] [rbp-B0h]
  char v32; // [rsp+6Ah] [rbp-AEh]
  int v33; // [rsp+6Bh] [rbp-ADh]
  char v34; // [rsp+6Fh] [rbp-A9h]
  _QWORD *v35; // [rsp+70h] [rbp-A8h]
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-A0h]
  PRKEVENT Event; // [rsp+80h] [rbp-98h]
  __int64 v38; // [rsp+88h] [rbp-90h]
  __int64 v39; // [rsp+90h] [rbp-88h]
  __int64 v40; // [rsp+98h] [rbp-80h]
  __int64 v41; // [rsp+A0h] [rbp-78h]
  int v42; // [rsp+A8h] [rbp-70h]
  int v43; // [rsp+ACh] [rbp-6Ch]
  __int64 v44; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-60h]
  __int64 v46; // [rsp+C0h] [rbp-58h]
  __int64 v47; // [rsp+C8h] [rbp-50h]
  int v48; // [rsp+D0h] [rbp-48h]
  int v49; // [rsp+D4h] [rbp-44h]
  __int64 v50; // [rsp+D8h] [rbp-40h]
  __int64 v51; // [rsp+E0h] [rbp-38h]
  PIRP Irp; // [rsp+130h] [rbp+18h] BYREF

  v33 = 0;
  v34 = 0;
  v43 = 0;
  v45 = 0LL;
  v49 = 0;
  v15 = 0LL;
  Irp = 0LL;
  v30 = 0LL;
  v31 = 0;
  v32 = 1;
  v35 = Object;
  DeviceObject = 0LL;
  Event = 0LL;
  v38 = a3;
  v39 = a4;
  v16 = a5;
  v40 = (__int64)a5;
  v17 = a6;
  v41 = a6;
  v18 = a7;
  v42 = a7;
  v44 = 0LL;
  v46 = a11;
  v47 = a12;
  v48 = a13;
  v50 = a14;
  v51 = 0LL;
  result = IopValidateAndGetWriteParameters(&v30, a2, a8, a9, a10);
  if ( (int)result >= 0 )
  {
    if ( !HIBYTE(v31) || !Object[6] )
    {
      goto LABEL_16;
    }
    v21 = DeviceObject;
    FastIoDispatch = DeviceObject->DriverObject->FastIoDispatch;
    v29 = 0LL;
    FastIoWrite = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, _QWORD))FastIoDispatch->FastIoWrite;
    if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DeviceObject->DriverObject) )
    {
      v15 = VfFastIoSnapState();
      v21 = DeviceObject;
    }
    LOBYTE(v20) = 1;
    v24 = FastIoWrite(Object, &v44, v18, v20, v45, v17, &v29, v21);
    if ( v15 )
    {
      VfFastIoCheckState(v15, (ULONG_PTR)FastIoWrite);
    }
    if ( v24 && !(_DWORD)v29 )
    {
      CurrentThread = KeGetCurrentThread();
      ++CurrentThread->WriteOperationCount;
      __incgsdword(0x2EE0u);
      v26 = KeGetCurrentThread();
      v27 = DWORD2(v29);
      v26->WriteTransferCount += DWORD2(v29);
      __addgsqword(0x2EF0u, v27);
      *v16 = v29;
      v28 = Event;
      if ( Event )
      {
        if ( (Object[10] & 0x8000000) == 0 )
        {
          KeSetEvent(Event, 0, 0);
          v28 = Event;
        }
        ObfDereferenceObject(v28);
      }
      IopReleaseFileObjectLock((volatile __int32 *)Object);
      ObfDereferenceObject(Object);
      return (unsigned int)v29;
    }
    else
    {
LABEL_16:
      result = IopAllocateAndPopulateWriteIrp((__int64)&v30, &Irp);
      if ( (int)result >= 0 )
      {
        return IopSynchronousServiceTail(DeviceObject, Irp, (struct _FILE_OBJECT *)Object, v32, v31, HIBYTE(v31), 1u);
      }
    }
  }
  return result;
}
