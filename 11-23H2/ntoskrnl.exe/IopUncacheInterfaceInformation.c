/*
 * XREFs of IopUncacheInterfaceInformation
 * Callers:
 *     IopDestroyDeviceNode
 *     IopRemoveDevice
 *     PipProcessStartPhase1
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 */

void __fastcall IopUncacheInterfaceInformation(PDEVICE_OBJECT a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *DeviceNode; // rdi
  _QWORD *v6; // r14
  _QWORD *v7; // rbx
  _QWORD *v8; // rbx
  _QWORD *v9; // rsi
  __int64 v10; // rsi
  void *v11; // rbp
  __int64 v12; // rbp
  void *v13; // r12

  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
  }
  if ( a1 )
  {
    DeviceNode = a1->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  v6 = DeviceNode + 61;
  v7 = (_QWORD *)DeviceNode[61];
  while ( v7 != v6 )
  {
    v10 = v7[3];
    v11 = v7;
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD))(v10 + 24))(*(_QWORD *)(v10 + 8));
      ExFreePoolWithTag((PVOID)v10, 0);
    }
    v7 = (_QWORD *)*v7;
    ExFreePoolWithTag(v11, 0);
  }
  v8 = DeviceNode + 63;
  v9 = (_QWORD *)DeviceNode[63];
  while ( v9 != v8 )
  {
    v12 = v9[3];
    v13 = v9;
    if ( v12 )
    {
      (*(void (__fastcall **)(_QWORD))(v12 + 24))(*(_QWORD *)(v12 + 8));
      ExFreePoolWithTag((PVOID)v12, 0);
    }
    v9 = (_QWORD *)*v9;
    ExFreePoolWithTag(v13, 0);
  }
  DeviceNode[62] = DeviceNode + 61;
  *v6 = v6;
  DeviceNode[64] = DeviceNode + 63;
  *v8 = v8;
  DeviceNode[65] = 0LL;
  if ( a2 )
  {
    KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
    KeLeaveCriticalRegion();
  }
}
