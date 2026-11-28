/*
 * XREFs of WfpRegisterIfAddrChangeCallbacks @ 0x1C027E000
 * Callers:
 *     IppStartInspectionModule @ 0x1C00C787C (IppStartInspectionModule.c)
 * Callees:
 *     NotifyIpInterfaceChange @ 0x1C00C7E48 (NotifyIpInterfaceChange.c)
 *     NetioRegisterAddressChangeNotification @ 0x1C00C7FEC (NetioRegisterAddressChangeNotification.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01DA998 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 WfpRegisterIfAddrChangeCallbacks()
{
  void (__stdcall *v0)(PVOID, PMIB_IPINTERFACE_ROW, MIB_NOTIFICATION_TYPE); // rdx
  ADDRESS_FAMILY v1; // cx
  int v2; // ebx
  void *v3; // r8
  BOOLEAN v4; // r9
  NTSTATUS v5; // eax
  HANDLE *v7; // [rsp+20h] [rbp-18h]

  KeInitializeSpinLock(&gWfpNexthopIfMapLock);
  dword_1C021DAE8 = 0;
  qword_1C021DAD8 = (__int64)&gWfpNexthopIfMap;
  gWfpNexthopIfMap = (__int64)&gWfpNexthopIfMap;
  v2 = NetioRegisterAddressChangeNotification();
  if ( v2 < 0 )
    goto LABEL_6;
  v5 = NotifyIpInterfaceChange(v1, v0, v3, v4, v7);
  v2 = v5;
  if ( v5 == -1073741637 )
    return 0;
  if ( v5 < 0 )
LABEL_6:
    WfpUnregisterIfAddrChangeCallbacks();
  return (unsigned int)v2;
}
