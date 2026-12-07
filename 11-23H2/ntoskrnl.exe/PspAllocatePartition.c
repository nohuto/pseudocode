/*
 * XREFs of PspAllocatePartition
 * Callers:
 *     PsCreatePartition
 * Callees:
 *     __security_check_cookie
 *     ExpPartitionInitialize
 *     ExpPartitionStart
 *     IoDiskIoAttributionReference
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     MmCreatePartition
 *     ObCreateObject
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObject
 *     PsDereferencePartition
 *     PspAddPartitionToGlobalList
 *     PspClosePartitionHandle
 *     PspCreatePartitionSystemProcess
 */

__int64 __fastcall PspAllocatePartition(
        __int64 a1,
        ACCESS_MASK a2,
        char a3,
        __int64 a4,
        char a5,
        _QWORD *a6,
        __int64 a7)
{
  char v8; // r12
  int PartitionSystemProcess; // edi
  PVOID v10; // rbx
  char v11; // si
  char v12; // r8
  char v13; // r14
  _QWORD *v15; // rcx
  HANDLE v16; // rax
  PVOID Object; // [rsp+58h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-41h] BYREF
  __int64 v20; // [rsp+68h] [rbp-39h]
  _OWORD v21[3]; // [rsp+70h] [rbp-31h] BYREF

  Handle = 0LL;
  Object = 0LL;
  v20 = a7;
  v8 = 0;
  memset(v21, 0, sizeof(v21));
  PartitionSystemProcess = ObCreateObject(a3, PsPartitionType, a1, a3, 0, 136, 0, 0, &Object);
  if ( PartitionSystemProcess < 0 )
  {
    v10 = Object;
    goto LABEL_9;
  }
  v10 = Object;
  v8 = 1;
  memset(Object, 0, 0x88uLL);
  *((_QWORD *)v10 + 4) = 2LL;
  ObfReferenceObjectWithTag(v10, 'draH');
  *((_QWORD *)v10 + 5) = 1LL;
  v11 = a5 & 1;
  *((_QWORD *)v10 + 13) = 0LL;
  if ( a4 )
  {
    IoDiskIoAttributionReference(a4);
    *((_QWORD *)v10 + 8) = a4;
    v12 = a5 & 1;
    if ( v11 )
    {
      goto LABEL_4;
    }
LABEL_14:
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v21);
    PartitionSystemProcess = PspCreatePartitionSystemProcess((PVOID *)v10 + 14, (_QWORD *)v10 + 15);
    KiUnstackDetachProcess((__int64 *)v21, 0);
    if ( PartitionSystemProcess < 0 )
    {
      goto LABEL_9;
    }
    v13 = a5 & 2;
    PartitionSystemProcess = ExpPartitionInitialize((__int64)v10);
    if ( PartitionSystemProcess < 0 )
    {
      goto LABEL_9;
    }
    goto LABEL_5;
  }
  v12 = a5 & 1;
  if ( !v11 )
  {
    IoDiskIoAttributionReference((__int64)PspSystemPartition);
    *((_QWORD *)v10 + 8) = PspSystemPartition;
    goto LABEL_14;
  }
LABEL_4:
  v13 = 1;
  v11 = v12;
LABEL_5:
  PartitionSystemProcess = MmCreatePartition((__int64 *)v10, v13);
  if ( PartitionSystemProcess < 0 )
  {
    goto LABEL_9;
  }
  PspAddPartitionToGlobalList((__int64)v10);
  if ( v11 )
  {
    *((_DWORD *)v10 + 32) |= 1u;
    *a6 = v10;
    v10 = 0LL;
LABEL_8:
    PartitionSystemProcess = 0;
    goto LABEL_9;
  }
  PartitionSystemProcess = ExpPartitionStart(*((_QWORD *)v10 + 2));
  if ( PartitionSystemProcess >= 0 )
  {
    if ( (a5 & 2) != 0 )
    {
      *((_DWORD *)v10 + 32) |= 1u;
    }
    v8 = 0;
    PartitionSystemProcess = ObInsertObject(v10, 0LL, a2, 0, 0LL, &Handle);
    if ( PartitionSystemProcess >= 0 )
    {
      v15 = (_QWORD *)v20;
      v16 = Handle;
      *a6 = v10;
      *v15 = v16;
      goto LABEL_8;
    }
  }
LABEL_9:
  if ( v10 )
  {
    if ( v8 )
    {
      ObfDereferenceObject(v10);
    }
    PspClosePartitionHandle(0LL, (__int64)v10, 0LL, 1LL);
    if ( PartitionSystemProcess < 0 )
    {
      PsDereferencePartition((__int64)v10);
    }
  }
  return (unsigned int)PartitionSystemProcess;
}
