/*
 * XREFs of PciProcessNewRootBus @ 0x1C0054448
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B550 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B67C (_tlgKeywordOn.c)
 *     PciHibernateInfoReset @ 0x1C000D600 (PciHibernateInfoReset.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     ExpressProcessNewRootComplex @ 0x1C00547F0 (ExpressProcessNewRootComplex.c)
 *     PciQueryRootBusInterface @ 0x1C0054918 (PciQueryRootBusInterface.c)
 */

__int64 __fastcall PciProcessNewRootBus(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 StartContext; // rdi
  KSPIN_LOCK *v4; // rcx
  _QWORD *v5; // rax
  NTSTATUS RootBusInterface; // ebx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  const char *v12; // rax
  unsigned __int8 *v13; // rdx
  struct _KEVENT *v14; // rbx
  __int64 v15; // r14
  HANDLE ThreadHandle; // [rsp+40h] [rbp-39h] BYREF
  PVOID Object; // [rsp+48h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp+7h] BYREF
  const char *v21; // [rsp+A0h] [rbp+27h]
  int v22; // [rsp+A8h] [rbp+2Fh]
  int v23; // [rsp+ACh] [rbp+33h]

  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Pool2 = ExAllocatePool2(64LL, 1592LL, 1114202960LL);
  StartContext = Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741670;
  *(_QWORD *)(Pool2 + 16) = a1;
  *(_QWORD *)(a1 + 136) = Pool2;
  v4 = (KSPIN_LOCK *)(Pool2 + 1504);
  v5 = (_QWORD *)(Pool2 + 1104);
  v5[1] = v5;
  *v5 = v5;
  *(_QWORD *)(StartContext + 1128) = StartContext + 1120;
  *(_QWORD *)(StartContext + 1120) = StartContext + 1120;
  *(_QWORD *)(StartContext + 1144) = StartContext + 1136;
  *(_QWORD *)(StartContext + 1136) = StartContext + 1136;
  *(_QWORD *)(StartContext + 1160) = StartContext + 1152;
  *(_QWORD *)(StartContext + 1152) = StartContext + 1152;
  *(_QWORD *)(StartContext + 1176) = StartContext + 1168;
  *(_QWORD *)(StartContext + 1168) = StartContext + 1168;
  *(_QWORD *)(StartContext + 1192) = StartContext + 1184;
  *(_QWORD *)(StartContext + 1184) = StartContext + 1184;
  *(_QWORD *)(StartContext + 1208) = StartContext + 1200;
  *(_QWORD *)(StartContext + 1200) = StartContext + 1200;
  *(_QWORD *)(StartContext + 1224) = StartContext + 1216;
  *(_QWORD *)(StartContext + 1216) = StartContext + 1216;
  *(_QWORD *)(StartContext + 1240) = StartContext + 1232;
  *(_QWORD *)(StartContext + 1232) = StartContext + 1232;
  KeInitializeSpinLock(v4);
  RtlInitializeBitMap((PRTL_BITMAP)(StartContext + 1512), (PULONG)(StartContext + 1528), 0x100u);
  PciHibernateInfoReset(StartContext + 1504);
  RootBusInterface = PciQueryRootBusInterface(StartContext);
  if ( RootBusInterface < 0 )
    goto LABEL_21;
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(StartContext + 32) + 64LL))(
    *(_QWORD *)(*(_QWORD *)(StartContext + 32) + 8LL),
    StartContext + 40);
  v7 = *(_DWORD *)(StartContext + 40);
  *(_DWORD *)(a1 + 288) = v7;
  v8 = v7 - 2;
  if ( !v8 )
    goto LABEL_11;
  if ( v8 == 1 )
  {
    RootBusInterface = ExpressProcessNewRootComplex(a1);
    if ( RootBusInterface >= 0 )
    {
      if ( (*(_BYTE *)(StartContext + 72) & 0x10) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
      {
        if ( (unsigned int)dword_1C003E0D8 <= 5 || !tlgKeywordOn() )
          goto LABEL_11;
        v12 = "BIOS Controlled";
        v22 = 16;
        v13 = (unsigned __int8 *)&dword_1C0034E5D;
      }
      else
      {
        if ( (unsigned int)dword_1C003E0D8 <= 5 || !tlgKeywordOn() )
          goto LABEL_11;
        v12 = "Native";
        v22 = 7;
        v13 = (unsigned __int8 *)&unk_1C0034E8F;
      }
      v23 = 0;
      v21 = v12;
      tlgWriteTransfer_EtwWriteTransfer(v9, v13, v10, v11, 3u, &v20);
LABEL_11:
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10uLL);
      goto LABEL_12;
    }
LABEL_21:
    ExFreePoolWithTag((PVOID)StartContext, 0x42696350u);
    *(_QWORD *)(a1 + 136) = 0LL;
    return (unsigned int)RootBusInterface;
  }
LABEL_12:
  v14 = (struct _KEVENT *)(StartContext + 1264);
  v15 = 10LL;
  do
  {
    KeInitializeEvent(v14++, SynchronizationEvent, 0);
    --v15;
  }
  while ( v15 );
  KeInitializeSpinLock((PKSPIN_LOCK)(StartContext + 1256));
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RootBusInterface = PsCreateSystemThread(
                       &ThreadHandle,
                       0,
                       &ObjectAttributes,
                       0LL,
                       0LL,
                       (PKSTART_ROUTINE)RootPmeEventDispatcher,
                       (PVOID)StartContext);
  if ( RootBusInterface < 0 )
    goto LABEL_21;
  Object = 0LL;
  RootBusInterface = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
  *(_QWORD *)(StartContext + 1248) = Object;
  ZwClose(ThreadHandle);
  return (unsigned int)RootBusInterface;
}
