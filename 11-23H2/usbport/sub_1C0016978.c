/*
 * XREFs of sub_1C0016978 @ 0x1C0016978
 * Callers:
 *     sub_1C00170F0 @ 0x1C00170F0 (sub_1C00170F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 */

__int64 __fastcall sub_1C0016978(__int64 a1)
{
  int *v2; // rcx
  _DEVICE_OBJECT *v3; // rax
  _DEVICE_OBJECT *v4; // rsi
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _IRP *v6; // rax
  NTSTATUS v7; // eax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(int **)(a1 + 64);
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  sub_1C00117B0((ULONG_PTR)v2, *v2, 0x4F444648u);
  v3 = (_DEVICE_OBJECT *)sub_1C00158E0(a1, 7);
  v4 = v3;
  if ( v3 )
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(v3);
    if ( AttachedDeviceReference )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v6 = IoBuildDeviceIoControlRequest(0x220FA3u, AttachedDeviceReference, 0LL, 0, 0LL, 0, 1u, &Event, &IoStatusBlock);
      if ( v6 )
      {
        v7 = IofCallDriver(AttachedDeviceReference, v6);
        Status = v7;
        if ( v7 == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = IoStatusBlock.Status;
        }
        else
        {
          IoStatusBlock.Status = v7;
        }
        ObfDereferenceObject(AttachedDeviceReference);
      }
      else
      {
        ObfDereferenceObject(AttachedDeviceReference);
        Status = -1073741670;
      }
    }
    else
    {
      Status = -1073741810;
    }
    sub_1C0015500(a1, v4, 7);
  }
  else
  {
    return (unsigned __int32)-1073741810;
  }
  return Status;
}
