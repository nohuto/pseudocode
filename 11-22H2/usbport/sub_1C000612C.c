/*
 * XREFs of sub_1C000612C @ 0x1C000612C
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C002C94C @ 0x1C002C94C (sub_1C002C94C.c)
 *     sub_1C003CF84 @ 0x1C003CF84 (sub_1C003CF84.c)
 * Callees:
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 */

NTSTATUS __fastcall sub_1C000612C(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6, PIRP Irp, _QWORD *P)
{
  ULONG_PTR v8; // rsi
  __int64 v12; // rax
  char v14; // al
  __int64 v15; // rcx

  v8 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v8);
  v12 = *((_QWORD *)Irp + 23);
  if ( a2 )
  {
    *(_OWORD *)(v12 - 72) = *(_OWORD *)v12;
    *(_OWORD *)(v12 - 56) = *(_OWORD *)(v12 + 16);
    *(_OWORD *)(v12 - 40) = *(_OWORD *)(v12 + 32);
    *(_QWORD *)(v12 - 24) = *(_QWORD *)(v12 + 48);
    *(_BYTE *)(v12 - 69) = 0;
    v14 = 0;
    v15 = *((_QWORD *)Irp + 23);
    *(_QWORD *)(v15 - 16) = a2;
    *(_QWORD *)(v15 - 8) = a3;
    *(_BYTE *)(v15 - 69) = 0;
    if ( a4 )
    {
      v14 = 64;
      *(_BYTE *)(v15 - 69) = 64;
    }
    if ( a5 )
    {
      v14 |= 0x80u;
      *(_BYTE *)(v15 - 69) = v14;
    }
    if ( a6 )
      *(_BYTE *)(v15 - 69) = v14 | 0x20;
  }
  else
  {
    ++*((_BYTE *)Irp + 67);
    *((_QWORD *)Irp + 23) = v12 + 72;
    if ( P )
    {
      sub_1C0007950(P[2], Irp);
      sub_1C0013100(P);
    }
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 1032), Irp);
}
