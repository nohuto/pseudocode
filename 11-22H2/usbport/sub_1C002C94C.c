/*
 * XREFs of sub_1C002C94C @ 0x1C002C94C
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 * Callees:
 *     sub_1C000612C @ 0x1C000612C (sub_1C000612C.c)
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 */

__int64 __fastcall sub_1C002C94C(_DEVICE_OBJECT *a1, __int64 Irp, _QWORD *P)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // esi
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0;
  v7 = WmiSystemControl((PWMILIB_CONTEXT)(*((_QWORD *)a1 + 8) + 5384LL), a1, (PIRP)Irp, (PSYSCTL_IRP_DISPOSITION)&v9);
  if ( v9 )
  {
    if ( v9 == 1 )
      sub_1C0006734(v6, Irp, (__int64)P, *(_DWORD *)(Irp + 48), *(_QWORD *)(Irp + 56));
    else
      return (unsigned __int32)sub_1C000612C((__int64)a1, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
  }
  else
  {
    sub_1C0007950(P[2], Irp);
    sub_1C0013100(P);
  }
  return v7;
}
