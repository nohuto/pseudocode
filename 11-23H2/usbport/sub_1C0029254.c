/*
 * XREFs of sub_1C0029254 @ 0x1C0029254
 * Callers:
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003447C @ 0x1C003447C (sub_1C003447C.c)
 */

bool __fastcall sub_1C0029254(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rcx
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  LOBYTE(v2) = 1;
  sub_1C003447C(v3, *(_QWORD *)(v1 + 1024), v2, L"HcDisableAllSelectiveSuspend", 58, &v5, 4);
  return v5 == 0;
}
