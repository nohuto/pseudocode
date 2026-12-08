/*
 * XREFs of IopReleaseDeviceResources
 * Callers:
 *     PnpDisableDevice
 *     PnpDriverLoadingFailed
 *     PnpRemoveLockedDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _CmOpenDeviceRegKey
 *     _guard_dispatch_icall
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     IopLegacyResourceAllocation
 *     IopQueryDeviceResources
 *     KeLeaveCriticalRegion
 *     PipSetDevNodeFlags
 *     PnpRequestDeviceAction
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall IopReleaseDeviceResources(__int64 a1, int a2)
{
  _DWORD *v2; // rsi
  __int64 result; // rax
  PVOID v6; // rbx
  const wchar_t *v7; // rdx
  struct _KTHREAD *CurrentThread; // rax
  void (__fastcall *v9)(__int64, __int64, PVOID); // rax
  __int64 v10; // rdx
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-10h] BYREF
  ULONG DataSize; // [rsp+90h] [rbp+40h] BYREF
  PVOID Data; // [rsp+A0h] [rbp+50h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+58h] BYREF

  v2 = (_DWORD *)(a1 + 396);
  ValueName = 0LL;
  if ( !*(_QWORD *)(a1 + 416) && (*v2 & 0x80u) == 0 )
  {
    return 0LL;
  }
  DataSize = 0;
  v6 = 0LL;
  Data = 0LL;
  if ( a2 && (*v2 & 1) == 0 )
  {
    if ( (int)IopQueryDeviceResources(*(struct _DEVICE_OBJECT **)(a1 + 32), 0, &Data, &DataSize) < 0 )
    {
      Data = 0LL;
      DataSize = 0;
    }
    else
    {
      v6 = Data;
    }
  }
  result = IopLegacyResourceAllocation(-1, (__int64)PnpDriverObject, *(PDEVICE_OBJECT *)(a1 + 32), 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    PnpRequestDeviceAction(0LL, 0, 0, 0LL, 0LL, 0LL, 0LL);
    if ( a2 && (*v2 & 1) == 0 )
    {
      v7 = *(const wchar_t **)(a1 + 48);
      KeyHandle = 0LL;
      if ( (int)CmOpenDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, v7, 20, 0, 983103, v6 != 0LL, (__int64)&KeyHandle, 0LL) >= 0 )
      {
        *(_DWORD *)&ValueName.Length = 1441812;
        ValueName.Buffer = (wchar_t *)L"BootConfig";
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
        v6 = Data;
        if ( Data )
        {
          ZwSetValueKey(KeyHandle, &ValueName, 0, 8u, Data, DataSize);
        }
        else
        {
          ZwDeleteValueKey(KeyHandle, &ValueName);
        }
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegion();
        ZwClose(KeyHandle);
      }
      if ( v6 )
      {
        PipSetDevNodeFlags(a1, 64);
        v9 = (void (__fastcall *)(__int64, __int64, PVOID))IopAllocateBootResourcesRoutine;
        v10 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 544) = v6;
        v9(4LL, v10, v6);
      }
    }
    return 0LL;
  }
  return result;
}
