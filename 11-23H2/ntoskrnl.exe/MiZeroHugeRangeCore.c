/*
 * XREFs of MiZeroHugeRangeCore
 * Callers:
 *     MiHugePageOperation
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeClearSystemPriorityThread
 *     KeInitializeGate
 *     KeQueryPriorityThread
 *     KeSetPriorityThread
 *     KeSetSystemPriorityThread
 *     KeWaitForGate
 *     MiAllocateAcceleratorDescriptor
 *     MiAllocatePool
 *     MiDereferenceHugeIoRange
 *     MiFreeNextAffinityWalker
 *     MiGetNextAffinityWalker
 *     MiInitializeAffinityWalker
 *     MiInitializeZeroGroup
 *     MiPageToNode
 *     MiRestoreIdealProcessorThread
 *     MiReturnUnusedHugeDescriptors
 *     MiSelectEngine
 *     MiSetIdealProcessorThread
 *     MiZeroHugeRangeWorker
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsCreateSystemThreadEx
 *     PsDereferencePartition
 */

__int64 __fastcall MiZeroHugeRangeCore(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rsi
  int v6; // r14d
  unsigned int v7; // eax
  char v8; // bl
  unsigned int v9; // r13d
  _DWORD *Pool; // rax
  __int64 v11; // r8
  _DWORD *v12; // r15
  unsigned int v14; // edi
  int v15; // eax
  __int64 v16; // rsi
  int v17; // r12d
  _DWORD *v18; // rdi
  KPRIORITY PriorityThread; // r14d
  __int64 v20; // r8
  _KTHREAD *v21; // rbx
  int v22; // ebx
  __int16 v23; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-65h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-61h] BYREF
  int v26; // [rsp+5Ch] [rbp-5Dh]
  int v27; // [rsp+60h] [rbp-59h]
  HANDLE Handle; // [rsp+68h] [rbp-51h] BYREF
  PKTHREAD Thread; // [rsp+70h] [rbp-49h]
  __int64 v30; // [rsp+78h] [rbp-41h]
  PVOID Object; // [rsp+80h] [rbp-39h] BYREF
  __int64 v32; // [rsp+88h] [rbp-31h]
  _GROUP_AFFINITY Affinity; // [rsp+90h] [rbp-29h] BYREF
  _OWORD v34[3]; // [rsp+A0h] [rbp-19h] BYREF

  v30 = a1;
  v27 = a4;
  v32 = a2;
  v24 = 0;
  v5 = a3 & 0x3FFFFF;
  v25 = 0;
  Handle = 0LL;
  v23 = 0;
  memset(v34, 0, sizeof(v34));
  v6 = MiPageToNode(v5 << 18);
  v26 = MiSelectEngine(v6, 0, &v25, &v24);
  Thread = KeGetCurrentThread();
  v7 = MiInitializeZeroGroup(&v23, a1, 0, v24, v6);
  v8 = v23;
  v9 = v7;
  v24 = v7;
  if ( v7 == 1 && (_BYTE)v23 )
  {
    return 0LL;
  }
  Pool = MiAllocatePool(64LL, 0x98uLL, 0x6D5A694Du);
  v12 = Pool;
  if ( !Pool )
  {
    return 0LL;
  }
  v14 = v25;
  if ( !v26 && !(unsigned int)MiAllocateAcceleratorDescriptor(0LL, v25, v11, (_QWORD *)Pool + 18) )
  {
LABEL_7:
    ExFreePoolWithTag(v12, 0);
    return 0LL;
  }
  *v12 = 512;
  *((_QWORD *)v12 + 1) = v12 + 4;
  *((_QWORD *)v12 + 10) = v32;
  v15 = v27;
  *((_QWORD *)v12 + 11) = qword_140C67EB0 + 8 * v5;
  v12[26] = v15;
  KeInitializeGate((__int64)(v12 + 28), 0);
  if ( (unsigned __int16 *)a1 == MiSystemPartition )
  {
    v16 = 0LL;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 200);
    *((_QWORD *)v12 + 17) = v16;
  }
  v12[25] = v9 + 1;
  if ( v8 )
  {
    --v9;
  }
  v17 = 0;
  if ( v9 || v8 )
  {
    v18 = MiInitializeAffinityWalker(v26, v14, v6);
    if ( !v9 )
    {
      goto LABEL_34;
    }
    v30 = *(_QWORD *)(*(_QWORD *)(v30 + 200) + 120LL);
    PriorityThread = KeQueryPriorityThread(Thread);
    KeSetSystemPriorityThread((ULONG_PTR)Thread, 15);
    while ( (int)MiGetNextAffinityWalker((__int64)v18, v34) >= 0 )
    {
      if ( v16 && _InterlockedIncrement64((volatile signed __int64 *)(v16 + 32)) <= 1 )
      {
        __fastfail(0xEu);
      }
      if ( (int)PsCreateSystemThreadEx(
                  (__int64)&Handle,
                  0x1FFFFF,
                  0LL,
                  v30,
                  0LL,
                  (__int64)MiZeroHugeRangeWorker,
                  (__int64)v12,
                  0LL,
                  (_DWORD *)v34 + 1) < 0 )
      {
        if ( v16 )
        {
          PsDereferencePartition(v16);
        }
        break;
      }
      Object = 0LL;
      ObReferenceObjectByHandle(Handle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
      v21 = (_KTHREAD *)Object;
      if ( KeQueryPriorityThread((PKTHREAD)Object) != PriorityThread )
      {
        KeSetPriorityThread(v21, PriorityThread);
      }
      ObfDereferenceObject(v21);
      ObCloseHandle(Handle, 0);
      if ( ++v17 >= v9 )
      {
        goto LABEL_30;
      }
    }
    _InterlockedExchangeAdd(v12 + 25, v17 - v9);
LABEL_30:
    v8 = v23;
    KeClearSystemPriorityThread((ULONG_PTR)Thread, 15, v20);
    if ( v17 )
    {
LABEL_34:
      if ( !v8 )
      {
        goto LABEL_43;
      }
    }
    else if ( !v8 )
    {
      MiFreeNextAffinityWalker(v18);
      goto LABEL_7;
    }
    v22 = -1;
    if ( HIBYTE(v23) && (int)MiGetNextAffinityWalker((__int64)v18, v34) >= 0 )
    {
      Affinity = *(_GROUP_AFFINITY *)((char *)v34 + 8);
      v22 = MiSetIdealProcessorThread(&Affinity);
    }
    if ( v16 && _InterlockedIncrement64((volatile signed __int64 *)(v16 + 32)) <= 1 )
    {
      __fastfail(0xEu);
    }
    MiZeroHugeRangeWorker((PRTL_BITMAP)v12);
    if ( v22 != -1 )
    {
      MiRestoreIdealProcessorThread(v22);
    }
    goto LABEL_43;
  }
  v18 = 0LL;
LABEL_43:
  MiFreeNextAffinityWalker(v18);
  if ( v17 )
  {
    KeWaitForGate((__int64)(v12 + 28), 0, 0);
  }
  if ( *((_QWORD *)v12 + 18) )
  {
    MiReturnUnusedHugeDescriptors((__int64)v12);
  }
  MiDereferenceHugeIoRange(v12);
  return 1LL;
}
