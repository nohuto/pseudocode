/*
 * XREFs of IoOpenDeviceInterfaceRegistryKey
 * Callers:
 *     DifIoOpenDeviceInterfaceRegistryKeyWrapper
 *     IoWMISuggestInstanceName
 * Callees:
 *     _CmOpenDeviceInterfaceRegKey
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopApplyMutableTagToRegistryKey
 *     KeLeaveCriticalRegionThread
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 */

NTSTATUS __stdcall IoOpenDeviceInterfaceRegistryKey(
        PUNICODE_STRING SymbolicLinkName,
        ACCESS_MASK DesiredAccess,
        PHANDLE DeviceInterfaceRegKey)
{
  NTSTATUS v6; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // r9
  wchar_t *v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( SymbolicLinkName && SymbolicLinkName->Buffer && SymbolicLinkName->Length )
  {
    v6 = PnpUnicodeStringToWstr(&v10, 0LL, &SymbolicLinkName->Length);
    if ( v6 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      v6 = CmOpenDeviceInterfaceRegKey(
             *(__int64 *)&PiPnpRtlCtx,
             v10,
             0x32u,
             v8,
             DesiredAccess,
             1,
             (__int64)DeviceInterfaceRegKey,
             0LL);
      if ( v6 >= 0 && DeviceInterfaceRegKey )
      {
        IopApplyMutableTagToRegistryKey(*DeviceInterfaceRegKey);
      }
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  PnpUnicodeStringToWstrFree(v10, (__int64)SymbolicLinkName);
  return v6;
}
