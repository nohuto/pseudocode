/*
 * XREFs of sub_1C0013A6C @ 0x1C0013A6C
 * Callers:
 *     sub_1C0013CB4 @ 0x1C0013CB4 (sub_1C0013CB4.c)
 *     sub_1C0037E30 @ 0x1C0037E30 (sub_1C0037E30.c)
 * Callees:
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C0012430 @ 0x1C0012430 (sub_1C0012430.c)
 *     sub_1C00137D8 @ 0x1C00137D8 (sub_1C00137D8.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C0013B3C @ 0x1C0013B3C (sub_1C0013B3C.c)
 */

char __fastcall sub_1C0013A6C(_QWORD *Object, int a2, __int64 a3, __int64 a4, PIRP Irp, __int64 a6)
{
  ULONG_PTR v6; // r12
  unsigned __int8 v9; // bp
  _IRP *v10; // r15
  __int64 v11; // rax
  _QWORD *v12; // rbx
  int v14; // r8d
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  KIRQL v17; // [rsp+60h] [rbp+8h] BYREF

  v6 = Object[8];
  v9 = 0;
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F444648u);
  v10 = Irp;
  v11 = sub_1C0013B3C((int)Object, a2, (__int64)Irp, a6);
  v12 = (_QWORD *)v11;
  if ( v11 )
  {
    if ( v10 )
    {
      if ( IoCsqInsertIrpEx((PIO_CSQ)(v6 + 880), v10, (PIO_CSQ_IRP_CONTEXT)(v11 + 128), (PVOID)v11) >= 0 )
        return 1;
      v12[10] = 0LL;
      v12[9] = 0LL;
      sub_1C00139F0(0LL, -1073713152);
      v12[11] &= v15;
      v16 = *(_QWORD **)(v6 + 16);
    }
    else
    {
      v17 = 0;
      sub_1C0012430((__int64)Object, &v17);
      v9 = sub_1C00137D8((__int64)Object, (ULONG_PTR)v12);
      sub_1C00123F0((__int64)Object, v17);
      if ( v9 )
        return v9;
      v14 = -1073741823;
      v16 = Object;
    }
    sub_1C0010814(v16, (ULONG_PTR)v12, v14);
  }
  return v9;
}
