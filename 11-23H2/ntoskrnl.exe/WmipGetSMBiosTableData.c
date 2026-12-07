/*
 * XREFs of WmipGetSMBiosTableData
 * Callers:
 *     WmipQueryWmiDataBlock
 *     WmipRawSMBiosTableHandler
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     WmipGetRegistryHideMachine
 *     WmipSMBiosHideMachine
 */

__int64 __fastcall WmipGetSMBiosTableData(_BYTE *a1, int *a2, _DWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  int v7; // ebx
  PVOID v9; // rax
  void *v10; // rsi
  unsigned int v11; // ebx

  if ( !a2 )
  {
    return 3221225485LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&WmipSMBiosLock, 1u);
  if ( a3 )
  {
    *a3 = WmipSMBiosVersionInfo;
  }
  if ( *a2 >= (unsigned int)WmipSMBiosTableLength )
  {
    if ( WmipSMBiosTablePhysicalAddress.QuadPart )
    {
      v9 = MmMapIoSpaceEx(WmipSMBiosTablePhysicalAddress, (unsigned int)WmipSMBiosTableLength, 4u);
      v10 = v9;
      if ( v9 )
      {
        v11 = WmipSMBiosTableLength;
        memmove(a1, v9, (unsigned int)WmipSMBiosTableLength);
        MmUnmapIoSpace(v10, v11);
        v7 = 0;
      }
      else
      {
        v7 = -1073741670;
      }
    }
    else
    {
      v7 = -1073741808;
    }
  }
  else
  {
    v7 = -1073741789;
  }
  *a2 = WmipSMBiosTableLength;
  if ( WmipGetRegistryHideMachine() && v7 >= 0 )
  {
    WmipSMBiosHideMachine(a1, *a2);
  }
  ExReleaseResourceLite(&WmipSMBiosLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v7;
}
