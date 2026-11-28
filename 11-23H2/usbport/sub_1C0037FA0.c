/*
 * XREFs of sub_1C0037FA0 @ 0x1C0037FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012818 @ 0x1C0012818 (sub_1C0012818.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C003BB18 @ 0x1C003BB18 (sub_1C003BB18.c)
 */

__int64 __fastcall sub_1C0037FA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  int *v7; // rbx
  unsigned int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h]

  v16 = a3;
  v15 = a2;
  v7 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v7, *v7, 0x4F444648u);
  v10 = sub_1C0012818((__int64)v7);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v13 = 1717790549;
    *(_QWORD *)(v13 + 8) = v16;
    *(_QWORD *)(v13 + 24) = 0LL;
    *(_QWORD *)(v13 + 16) = v10;
    v12 = v10;
  }
  *(_DWORD *)(v16 + 24) = v12;
  sub_1C00139F0(v16, 0);
  sub_1C003BB18(a1, a4, &unk_1C0044440, a7, &v15);
  return 0LL;
}
