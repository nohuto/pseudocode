/*
 * XREFs of sub_1C0042700 @ 0x1C0042700
 * Callers:
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001E000 @ 0x1C001E000 (sub_1C001E000.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C0042700(_QWORD *IoObject)
{
  ULONG_PTR v1; // rbx
  struct _IO_WORKITEM *v3; // rax

  v1 = IoObject[8];
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v1 += 6136LL;
  sub_1C001FA40((char *)v1, 0, 0x3E0uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 840));
  *(_DWORD *)(v1 + 856) = 0;
  *(_DWORD *)(v1 + 928) = 0;
  *(_DWORD *)(v1 + 852) = 2000;
  *(_DWORD *)(v1 + 944) = 2000;
  *(_QWORD *)(v1 + 968) = IoObject;
  *(_QWORD *)(v1 + 936) = off_1C0049400;
  v3 = sub_1C001E000(IoObject, 1);
  *(_QWORD *)(v1 + 984) = v3;
  return v3 == 0LL ? 0xC000009A : 0;
}
