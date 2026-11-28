/*
 * XREFs of sub_1C0037E30 @ 0x1C0037E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 *     sub_1C0012484 @ 0x1C0012484 (sub_1C0012484.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 *     sub_1C0013A6C @ 0x1C0013A6C (sub_1C0013A6C.c)
 */

__int64 __fastcall sub_1C0037E30(
        _QWORD *Object,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  ULONG_PTR v10; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR v16; // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF
  PIRP Irp; // [rsp+98h] [rbp+38h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF

  v21 = a3;
  Irp = a2;
  v7 = Object[8];
  v19 = 0LL;
  v10 = a6;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1045451329;
    *(_QWORD *)(v11 + 8) = v10;
    *(_QWORD *)(v11 + 16) = Irp;
    *(_QWORD *)(v11 + 24) = v21;
  }
  sub_1C00117B0((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  sub_1C00117B0(v10, *(_DWORD *)(v10 + 16), 0x50456368u);
  sub_1C0011C70((__int64)Object, a4, v10, &stru_1C0044240, a7, (__int64)&Irp, v17, (__int64)&v21, v18, v21, 40);
  LODWORD(v16) = 1885425733;
  v12 = sub_1C0012484((__int64)Object, v10, (int)&v19, v21, v16);
  if ( v12 >= 0 )
  {
    if ( sub_1C0013A6C(Object, v10, a4, v21, Irp, 0LL) )
      v12 = 259;
    sub_1C00126A8((__int64)Object, v19);
  }
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1011896897;
    *(_QWORD *)(v14 + 8) = v10;
    *(_QWORD *)(v14 + 16) = Irp;
    *(_QWORD *)(v14 + 24) = v12;
  }
  return (unsigned int)v12;
}
