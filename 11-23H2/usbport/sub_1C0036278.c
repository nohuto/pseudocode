/*
 * XREFs of sub_1C0036278 @ 0x1C0036278
 * Callers:
 *     sub_1C00058B8 @ 0x1C00058B8 (sub_1C00058B8.c)
 * Callees:
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C003B788 @ 0x1C003B788 (sub_1C003B788.c)
 */

__int64 __fastcall sub_1C0036278(__int64 a1, _IRP *a2, _QWORD *a3)
{
  ULONG_PTR v3; // rbx
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  PIRP Irp; // [rsp+58h] [rbp+18h] BYREF

  Irp = a2;
  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  *(_QWORD *)(v3 + 1832) = Irp;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 1864), 4, 2) == 3 )
  {
    *(_DWORD *)(v3 + 1864) = 7;
    sub_1C0007950(a1, (__int64)Irp);
    v6 = -1073741536;
    *((_DWORD *)Irp + 12) = -1073741536;
    sub_1C003B788(a1, &unk_1C00441A0, v7, &Irp, 8, (char *)Irp + 48);
    IofCompleteRequest(Irp, 0);
  }
  else
  {
    *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
    v8 = *((_QWORD *)Irp + 23);
    *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
    *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
    *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
    *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
    *(_BYTE *)(v8 - 69) = 0;
    v9 = *((_QWORD *)Irp + 23);
    *(_QWORD *)(v9 - 8) = 0LL;
    *(_QWORD *)(v9 - 16) = sub_1C0035FE0;
    *(_BYTE *)(v9 - 69) = -32;
    sub_1C0007950(a1, (__int64)Irp);
    sub_1C003B788(a1, &unk_1C00441A0, v10, &Irp, 8, (char *)Irp + 48);
    PoCallDriver(*(PDEVICE_OBJECT *)(v3 + 1032), Irp);
    v6 = 259;
  }
  sub_1C0013100(a3);
  return v6;
}
