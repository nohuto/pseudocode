/*
 * XREFs of sub_1C003F700 @ 0x1C003F700
 * Callers:
 *     sub_1C0037544 @ 0x1C0037544 (sub_1C0037544.c)
 *     sub_1C0037A84 @ 0x1C0037A84 (sub_1C0037A84.c)
 *     sub_1C003D23C @ 0x1C003D23C (sub_1C003D23C.c)
 *     sub_1C003EC20 @ 0x1C003EC20 (sub_1C003EC20.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1C003F700(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rbx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), &v5);
  return a2 <= (unsigned int)v5 && a2 && (*(_DWORD *)(v2 + 1676) & 4) == 0;
}
