/*
 * XREFs of sub_1C00373AC @ 0x1C00373AC
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00197AC @ 0x1C00197AC (sub_1C00197AC.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     sub_1C0036ABC @ 0x1C0036ABC (sub_1C0036ABC.c)
 *     sub_1C003ADD8 @ 0x1C003ADD8 (sub_1C003ADD8.c)
 *     sub_1C003FD5C @ 0x1C003FD5C (sub_1C003FD5C.c)
 */

void __fastcall sub_1C00373AC(_QWORD *Object, __int64 a2)
{
  int *v4; // rbx
  __int64 v5; // rdx
  int **v6; // rbx
  __int64 v7; // rcx
  int *v8; // rax

  sub_1C00117B0(Object[8], *(_DWORD *)Object[8], 0x4F444648u);
  v4 = *(int **)(a2 + 64);
  sub_1C00117B0((ULONG_PTR)v4, *v4, 0x4F445052u);
  v5 = Object[8];
  v6 = (int **)(v4 + 256);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 1836214386;
    v8 = *v6;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 8) = v8;
  }
  if ( *v6 )
  {
    sub_1C0036ABC((__int64)Object);
    sub_1C003FD5C(*v6, Object);
    sub_1C0019D74(*v6, Object, (ULONG_PTR)(*v6 + 20));
    sub_1C003ADD8(Object, *v6);
    sub_1C00197AC(Object, (struct _KEVENT *)*v6, 11, 0, 1);
    sub_1C001A11C((__int64)Object, (ULONG_PTR)*v6, 11);
    *v6 = 0LL;
  }
}
