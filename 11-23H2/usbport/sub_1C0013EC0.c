/*
 * XREFs of sub_1C0013EC0 @ 0x1C0013EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012430 @ 0x1C0012430 (sub_1C0012430.c)
 */

void __fastcall sub_1C0013EC0(char *Csq, _QWORD *Irp)
{
  char *v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  __int64 v7; // rcx
  char v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = Csq - 4872;
  sub_1C00117B0((ULONG_PTR)(Csq - 4872), *((_DWORD *)Csq - 1218), 0x4F444648u);
  v4 = *(_QWORD *)(*((_QWORD *)v2 + 2) + 64LL);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1094869347;
    *(_QWORD *)(v5 + 8) = Irp;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(Irp[23] + 8LL) + 64LL);
  sub_1C00117B0(v6, *(_DWORD *)(v6 + 48), 0x43787254u);
  *(_DWORD *)(v6 + 200) = -1073676288;
  v7 = *((_QWORD *)v2 + 2);
  v8 = 0;
  sub_1C0012430(v7, (KIRQL *)&v8);
  sub_1C000E1A0(*((ULONG_PTR **)v2 + 2), *(_IRP **)(v6 + 208), v6, 0LL, v8);
}
