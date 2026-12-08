/*
 * XREFs of NtQueueApcThreadEx2
 * Callers:
 *     NtQueueApcThread
 *     NtQueueApcThreadEx
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtQueueApcThreadEx2(
        HANDLE ThreadHandle,
        HANDLE ReserveHandle,
        ULONG ApcFlags,
        PPS_APC_ROUTINE ApcRoutine,
        PVOID ApcArgument1,
        PVOID ApcArgument2,
        PVOID ApcArgument3)
{
  char v10; // r15
  KPROCESSOR_MODE PreviousMode; // bp
  char v12; // r14
  NTSTATUS result; // eax
  struct _KTHREAD *v14; // rsi
  _KPROCESS *Process; // rcx
  char *Pool2; // rbx
  void (__fastcall *v17)(void *); // r9
  void (__fastcall *v18)(char *); // rbp
  int v19; // ebx
  __int16 v20; // ax
  __int64 v21; // rax
  PVOID Object; // [rsp+40h] [rbp-28h] BYREF
  PVOID v23; // [rsp+48h] [rbp-20h] BYREF

  v10 = 1;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (ApcFlags & 0xFFFEFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (ApcFlags & 1) == 0 )
  {
    v12 = 0;
    goto LABEL_4;
  }
  if ( ReserveHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = 1;
LABEL_4:
  Object = 0LL;
  result = ObReferenceObjectByHandle(ThreadHandle, 0x10u, (POBJECT_TYPE)PsThreadType, PreviousMode, &Object, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v14 = (struct _KTHREAD *)Object;
  if ( (*((_DWORD *)Object + 29) & 0x400) != 0
    || (v14 = (struct _KTHREAD *)Object,
        Process = KeGetCurrentThread()->ApcState.Process,
        Process[1].Affinity.StaticBitmap[30])
    && ((v20 = WORD2(Process[2].Affinity.StaticBitmap[20]), v20 == 332) || v20 == 452)
    && ((v21 = *((_QWORD *)Object + 68), !*(_QWORD *)(v21 + 1408)) || *(_WORD *)(v21 + 2412) == 0x8664)
    && (unsigned __int64)-((__int64)ApcRoutine >> 2) <= 0xFFFFFFFF )
  {
    v19 = -1073741816;
  }
  else if ( ReserveHandle )
  {
    v23 = 0LL;
    v19 = ObReferenceObjectByHandle(ReserveHandle, 2u, PspMemoryReserveObjectTypes, PreviousMode, &v23, 0LL);
    if ( v19 >= 0 )
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)v23, 1, 0) )
      {
        v17 = (void (__fastcall *)(void *))PspUserApcReserveKernelRoutine;
        v14 = (struct _KTHREAD *)Object;
        v18 = (void (__fastcall *)(char *))PspUserApcReserveKernelRoutine;
        Pool2 = (char *)v23 + 8;
LABEL_11:
        KeInitializeApc(
          (__int64)Pool2,
          v14,
          0,
          (__int64)v17,
          (__int64)v18,
          (__int64)ApcRoutine,
          v10,
          (__int64)ApcArgument1);
        if ( (ApcFlags & 0x10000) != 0 )
        {
          Pool2[1] |= 1u;
        }
        if ( (unsigned __int8)KeInsertQueueApc((__int64)Pool2, (__int64)ApcArgument2, (__int64)ApcArgument3, 0) )
        {
          v19 = 0;
        }
        else
        {
          v18(Pool2);
          v19 = -1073741823;
        }
        goto LABEL_15;
      }
      ObfDereferenceObject(v23);
      v14 = (struct _KTHREAD *)Object;
      v19 = -1073741584;
    }
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x58uLL, 'pasP');
    if ( Pool2 )
    {
      v17 = (void (__fastcall *)(void *))KeSpecialUserApcKernelRoutine;
      v10 = v12 ^ 1;
      v18 = (void (__fastcall *)(char *))ExFreePool;
      if ( !v12 )
      {
        v17 = SC_ENV::Free;
      }
      goto LABEL_11;
    }
    v19 = -1073741801;
  }
LABEL_15:
  ObfDereferenceObject(v14);
  return v19;
}
