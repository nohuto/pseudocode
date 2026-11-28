/*
 * XREFs of sub_1C00349F0 @ 0x1C00349F0
 * Callers:
 *     sub_1C00350C0 @ 0x1C00350C0 (sub_1C00350C0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00191BC @ 0x1C00191BC (sub_1C00191BC.c)
 *     sub_1C00191EC @ 0x1C00191EC (sub_1C00191EC.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C0026F38 @ 0x1C0026F38 (sub_1C0026F38.c)
 *     sub_1C0031AB8 @ 0x1C0031AB8 (sub_1C0031AB8.c)
 *     sub_1C0032D30 @ 0x1C0032D30 (sub_1C0032D30.c)
 *     sub_1C003337C @ 0x1C003337C (sub_1C003337C.c)
 *     sub_1C0034388 @ 0x1C0034388 (sub_1C0034388.c)
 *     sub_1C003447C @ 0x1C003447C (sub_1C003447C.c)
 *     sub_1C0034EB4 @ 0x1C0034EB4 (sub_1C0034EB4.c)
 *     sub_1C003715C @ 0x1C003715C (sub_1C003715C.c)
 *     sub_1C0042700 @ 0x1C0042700 (sub_1C0042700.c)
 */

__int64 __fastcall sub_1C00349F0(_QWORD *IoObject)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rax
  _DEVICE_OBJECT *v4; // rdx
  __int64 v5; // rcx
  unsigned __int32 v6; // ecx
  ULONG_PTR v7; // rbx
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = IoObject[8];
  v9 = 0;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  sub_1C003337C((__int64)IoObject);
  sub_1C00191EC((__int64)IoObject, v1 + 688, v1, 1147429953, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1056));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1048));
  *(_QWORD *)(v1 + 1304) = v1 + 1296;
  *(_QWORD *)(v1 + 1296) = v1 + 1296;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1312));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1528));
  *(_DWORD *)(v1 + 1536) = -1;
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1544), 1, 1);
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1576), 1, 1);
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1608), 1, 1);
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1640), 1, 1);
  *(_DWORD *)(v1 + 1684) = 0;
  *(_DWORD *)(v1 + 1692) = 0;
  *(_DWORD *)(v1 + 1680) = 7;
  *(_DWORD *)(v1 + 440) = 4;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 5512));
  KeInitializeEvent((PRKEVENT)(v1 + 5456), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v1 + 5480), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v1 + 1840), SynchronizationEvent, 1u);
  *(_DWORD *)(v1 + 1864) = 1;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1872));
  *(_DWORD *)(v1 + 2272) = 0;
  *(_DWORD *)(v1 + 2280) = 0;
  *(_QWORD *)(v1 + 2248) = v1 + 2240;
  *(_QWORD *)(v1 + 2240) = v1 + 2240;
  *(_QWORD *)(v1 + 2264) = v1 + 2256;
  *(_QWORD *)(v1 + 2256) = v1 + 2256;
  *(_DWORD *)(v1 + 2276) = 8;
  *(_DWORD *)(v1 + 2284) = 4;
  *(_DWORD *)(v1 + 2288) = 0x10000;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 2296));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4608));
  KeInitializeDpc((PRKDPC)(v1 + 5032), (PKDEFERRED_ROUTINE)sub_1C002A550, IoObject);
  sub_1C0031AB8(IoObject);
  *(_DWORD *)(v1 + 4368) = 0;
  sub_1C0032D30((__int64)IoObject);
  sub_1C0026F38((__int64)IoObject);
  *(_QWORD *)(v1 + 4576) = v1 + 4568;
  *(_QWORD *)(v1 + 4568) = v1 + 4568;
  *(_QWORD *)(v1 + 4600) = v1 + 4592;
  *(_QWORD *)(v1 + 4592) = v1 + 4592;
  *(_QWORD *)(v1 + 4648) = v1 + 4640;
  *(_QWORD *)(v1 + 4640) = v1 + 4640;
  *(_QWORD *)(v1 + 4632) = v1 + 4624;
  *(_QWORD *)(v1 + 4624) = v1 + 4624;
  *(_QWORD *)(v1 + 4664) = v1 + 4656;
  *(_QWORD *)(v1 + 4656) = v1 + 4656;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4672));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4688));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4696));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4704));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4712));
  *(_QWORD *)(v1 + 4944) = v1 + 4936;
  *(_QWORD *)(v1 + 4936) = v1 + 4936;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4784));
  KeInitializeDpc((PRKDPC)(v1 + 4720), (PKDEFERRED_ROUTINE)sub_1C001C340, IoObject);
  sub_1C003715C(IoObject);
  v3 = sub_1C00191BC((__int64)sub_1C001D600, (__int64)IoObject);
  *(_QWORD *)(v1 + 5224) = v3;
  if ( !v3 )
  {
    KeInitializeTimer((PKTIMER)(v1 + 5160));
    KeInitializeDpc((PRKDPC)(v1 + 5096), (PKDEFERRED_ROUTINE)sub_1C001D620, IoObject);
  }
  *(_QWORD *)(v1 + 5232) = 0LL;
  KeInitializeDpc((PRKDPC)(v1 + 4952), (PKDEFERRED_ROUTINE)sub_1C0028C20, IoObject);
  *(_QWORD *)(v1 + 5248) = v1 + 5240;
  *(_QWORD *)(v1 + 5240) = v1 + 5240;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 5304));
  sub_1C0034388(*(PDEVICE_OBJECT *)(v1 + 1024), v1 + 5968);
  v4 = *(_DEVICE_OBJECT **)(v1 + 1024);
  *(_DWORD *)(v1 + 1360) = 0;
  if ( (int)sub_1C003447C(v5, v4, 0, (const WCHAR *)L"DsPciConfigSpace", 0x22u, (char *)&v9, 4u) < 0 )
  {
    if ( (unsigned __int8)sub_1C0034EB4(v1, L"ACPI") )
    {
      *(_DWORD *)(v1 + 1360) = 1;
      v6 = _InterlockedIncrement(&dword_1C00497D0);
      *(_DWORD *)(v1 + 1352) = HIWORD(v6);
      *(_DWORD *)(v1 + 1348) = (unsigned __int16)v6;
    }
  }
  else
  {
    *(_DWORD *)(v1 + 1360) = v9;
  }
  v7 = IoObject[8];
  sub_1C00117B0(v7, *(_DWORD *)v7, 0x4F444648u);
  sub_1C001FA40((char *)(v7 + 6088), 0, 0x420uLL);
  KeInitializeEvent((PRKEVENT)(v7 + 6104), NotificationEvent, 0);
  return sub_1C0042700(IoObject);
}
