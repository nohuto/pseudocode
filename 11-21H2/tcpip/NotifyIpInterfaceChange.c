/*
 * XREFs of NotifyIpInterfaceChange @ 0x1C00BCB18
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0271EF8 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     InternalRegisterChangeNotification @ 0x1C00BCE64 (InternalRegisterChangeNotification.c)
 */

NTSTATUS __stdcall NotifyIpInterfaceChange(
        ADDRESS_FAMILY Family,
        PIPINTERFACE_CHANGE_CALLBACK Callback,
        PVOID CallerContext,
        BOOLEAN InitialNotification,
        HANDLE *NotificationHandle)
{
  __int64 Pool2; // rax
  void *v6; // rbx
  __int64 v7; // rax
  NTSTATUS result; // eax
  NTSTATUS v9; // edi

  Pool2 = ExAllocatePool2(64LL, 120LL, 1885424718LL);
  v6 = (void *)Pool2;
  if ( !Pool2 )
    return -1073741801;
  *(_DWORD *)(Pool2 + 8) = 7;
  *(_QWORD *)(Pool2 + 56) = Pool2 + 72;
  *(_QWORD *)(Pool2 + 64) = Pool2 + 96;
  *(_QWORD *)(Pool2 + 88) = 0LL;
  *(_QWORD *)(Pool2 + 80) = WfpIpv4InterfaceChangeCallback;
  *(_WORD *)(Pool2 + 72) = 2;
  v7 = *(_QWORD *)(Pool2 + 64);
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_WORD *)v7 = 23;
  *(_QWORD *)(v7 + 8) = WfpIpv4InterfaceChangeCallback;
  result = InternalRegisterChangeNotification(2LL, v6, NetioInterfaceChangeCallBack, 0LL);
  v9 = result;
  if ( result < 0 )
  {
    ExFreePoolWithTag(v6, 0x70614C4Eu);
    gWfpIpv4InterfaceChangeNotification = 0LL;
    return v9;
  }
  else
  {
    gWfpIpv4InterfaceChangeNotification = v6;
  }
  return result;
}
