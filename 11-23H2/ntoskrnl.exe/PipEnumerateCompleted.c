/*
 * XREFs of PipEnumerateCompleted
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     PipClearDevNodeFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipProcessEnumeratedChildDevice
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 *     PiSwFindChildren
 *     PiSwGetChildPdo
 *     PnpRequestDeviceRemoval
 */

__int64 __fastcall PipEnumerateCompleted(_QWORD *MaxDataSize)
{
  _QWORD *v1; // rdi
  unsigned int *v3; // rcx
  unsigned int i; // edi
  struct _DEVICE_OBJECT *v5; // rdx
  struct _KTHREAD *CurrentThread; // rax
  char *Children; // rax
  __int64 v8; // r8
  char *v9; // rsi
  __int64 v10; // rdi
  char v11; // bp
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rsi
  char *j; // rdi
  struct _DEVICE_OBJECT *ChildPdo; // rax
  bool v19; // zf
  __int64 v20; // rax
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v1 = (_QWORD *)MaxDataSize[1];
  P = 0LL;
  if ( MaxDataSize[66] )
  {
    while ( v1 )
    {
      PipClearDevNodeFlags((__int64)v1, 16);
      v1 = (_QWORD *)*v1;
    }
  }
  else
  {
    while ( v1 )
    {
      if ( *(PDRIVER_OBJECT *)(v1[4] + 8LL) == PiSwDeviceDriverObject )
      {
        PipClearDevNodeFlags((__int64)v1, 16);
      }
      v1 = (_QWORD *)*v1;
    }
  }
  v3 = (unsigned int *)MaxDataSize[66];
  if ( v3 )
  {
    for ( i = 0; i < *v3; ++i )
    {
      v5 = *(struct _DEVICE_OBJECT **)&v3[2 * i + 2];
      if ( !v5 )
      {
        IoAddTriageDumpDataBlock((__int64)MaxDataSize, (PVOID)0x388);
        if ( *((_WORD *)MaxDataSize + 20) )
        {
          IoAddTriageDumpDataBlock((__int64)(MaxDataSize + 5), (PVOID)2);
          IoAddTriageDumpDataBlock(MaxDataSize[6], (PVOID)*((unsigned __int16 *)MaxDataSize + 20));
        }
        if ( *((_WORD *)MaxDataSize + 28) )
        {
          IoAddTriageDumpDataBlock((__int64)(MaxDataSize + 7), (PVOID)2);
          IoAddTriageDumpDataBlock(MaxDataSize[8], (PVOID)*((unsigned __int16 *)MaxDataSize + 28));
        }
        v20 = MaxDataSize[2];
        if ( v20 && *(_WORD *)(v20 + 56) )
        {
          IoAddTriageDumpDataBlock(v20 + 56, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(MaxDataSize[2] + 64LL),
            (PVOID)*(unsigned __int16 *)(MaxDataSize[2] + 56LL));
        }
        KeBugCheckEx(0xCAu, 8uLL, MaxDataSize[4], *(unsigned int *)MaxDataSize[66], i);
      }
      PipProcessEnumeratedChildDevice((__int64)MaxDataSize, v5);
      v3 = (unsigned int *)MaxDataSize[66];
    }
    ExFreePoolWithTag(v3, 0);
    MaxDataSize[66] = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
  Children = PiSwFindChildren((__int64)(MaxDataSize + 5));
  v9 = Children;
  if ( Children )
  {
    for ( j = *(char **)Children; j != v9; j = *(char **)j )
    {
      ChildPdo = PiSwGetChildPdo((PDEVICE_OBJECT)MaxDataSize[4], (__int64)j, v8);
      if ( ChildPdo )
      {
        PipProcessEnumeratedChildDevice((__int64)MaxDataSize, ChildPdo);
      }
    }
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  v10 = MaxDataSize[1];
  v11 = 0;
  if ( v10 )
  {
    do
    {
      v16 = *(_QWORD *)v10;
      if ( (*(_DWORD *)(v10 + 396) & 0x10010) == 0 )
      {
        PipSetDevNodeFlags(v10, 0x10000);
        PnpRequestDeviceRemoval(v10, 1, 0x18u, 0);
        v11 = 1;
      }
      v10 = v16;
    }
    while ( v16 );
  }
  PipSetDevNodeState((__int64)MaxDataSize, 778);
  if ( !v11 || (v19 = MaxDataSize == IopRootDeviceNode, v12 = -1073741106, v19) )
  {
    v12 = 0;
  }
  PiPnpRtlBeginOperation((__int64 **)&P);
  PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v13, *((_QWORD *)IopRootDeviceNode + 6), 15);
  PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v14, *((_QWORD *)IopRootDeviceNode + 6), 20);
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  return v12;
}
