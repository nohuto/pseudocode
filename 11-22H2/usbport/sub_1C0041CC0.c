/*
 * XREFs of sub_1C0041CC0 @ 0x1C0041CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001E3C8 @ 0x1C001E3C8 (sub_1C001E3C8.c)
 *     sub_1C0042068 @ 0x1C0042068 (sub_1C0042068.c)
 */

__int64 __fastcall sub_1C0041CC0(__int64 a1)
{
  int *v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  v7 = 0;
  sub_1C001E3C8(a1, &stru_1C0043730, v3, (__int64)&v7, 4);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1917875314;
  }
  return sub_1C0042068(v1 + 1534);
}
