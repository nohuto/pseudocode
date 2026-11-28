/*
 * XREFs of sub_1C003A1C0 @ 0x1C003A1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C0033460 @ 0x1C0033460 (sub_1C0033460.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 */

void __fastcall sub_1C003A1C0(__int64 a1, __int64 a2, char **a3)
{
  ULONG_PTR v3; // rdi
  char **v4; // rbx
  struct _KEVENT *v5; // rbp

  v3 = (ULONG_PTR)a3[3];
  v4 = a3;
  v5 = (struct _KEVENT *)a3[6];
  sub_1C003A298(a1, a3[5], a3[2], 1414818915LL);
  sub_1C001A2E0(a1, v4[4], v3, 0x32437474u, 0);
  sub_1C001A2E0(a1, v4[2], v3, 0x42437474u, 0);
  ExFreePoolWithTag(v4, 0x70627375u);
  LOBYTE(v4) = sub_1C00137A0(a1, 0LL);
  sub_1C0033460(a1, v3, 1);
  sub_1C00123F0(a1, (KIRQL)v4);
  if ( v5 )
    KeSetEvent(v5, 0, 0);
}
