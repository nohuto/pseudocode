/*
 * XREFs of PiCreateDeviceInstanceKey
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     _CmCreateDevice
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PiCreateDeviceInstanceKey(__int64 a1, HANDLE *a2, _DWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  int v7; // ebx
  char v9; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  *a3 = 0;
  v9 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  v7 = CmCreateDevice(*(__int64 *)&PiPnpRtlCtx, *(const wchar_t **)(a1 + 48), 983103, a2, &v9, 0);
  if ( v7 >= 0 )
  {
    *a3 = 2 - (v9 != 0);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
