/*
 * XREFs of sub_1C0028E6C @ 0x1C0028E6C
 * Callers:
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C0028E6C(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  PIRP Irp; // rax
  PIRP v5; // rdi
  unsigned __int32 v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset(&Event, 0, sizeof(Event));
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  sub_1C001FA40((char *)a2, 0, 0x40uLL);
  *(_DWORD *)a2 = 65600;
  *(_DWORD *)(a2 + 8) = -1;
  *(_DWORD *)(a2 + 12) = -1;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 1032) + 76LL) + 1, 0);
  v5 = Irp;
  if ( Irp )
  {
    v7 = *((_QWORD *)Irp + 23);
    *((_DWORD *)Irp + 12) = -1073741637;
    *(_WORD *)(v7 - 72) = 2331;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v8 = *((_QWORD *)v5 + 23);
    *(_QWORD *)(v8 - 16) = sub_1C001EEB0;
    *(_QWORD *)(v8 - 8) = &Event;
    *(_BYTE *)(v8 - 69) = -32;
    *(_QWORD *)(v7 - 64) = a2;
    v6 = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), v5);
    if ( v6 == 259 )
    {
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      v6 = *((_DWORD *)v5 + 12);
    }
    IoFreeIrp(v5);
  }
  else
  {
    return (unsigned __int32)-1073741670;
  }
  return v6;
}
