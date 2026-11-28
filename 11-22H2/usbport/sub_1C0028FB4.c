/*
 * XREFs of sub_1C0028FB4 @ 0x1C0028FB4
 * Callers:
 *     sub_1C0041D60 @ 0x1C0041D60 (sub_1C0041D60.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C0028FB4(_DEVICE_OBJECT *DeviceObject)
{
  int *v1; // rbx
  char *v3; // rbx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v5; // rax
  _IRP *v6; // rdx
  unsigned __int32 Status; // ebx
  __int64 v8; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  v1 = (int *)*((_QWORD *)DeviceObject + 8);
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = (char *)(v1 + 360);
  sub_1C001FA40(v3, 0, 0x48uLL);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v5 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 7) = 0LL;
    *((_DWORD *)v5 + 12) = -1073741637;
    v8 = *((_QWORD *)v5 + 23);
    *(_QWORD *)(v8 - 40) = 0LL;
    *(_QWORD *)(v8 - 64) = &unk_1C00441C0;
    *(_BYTE *)(v8 - 71) = 8;
    *(_DWORD *)(v8 - 56) = 65608;
    *(_QWORD *)(v8 - 48) = v3;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return Status;
}
