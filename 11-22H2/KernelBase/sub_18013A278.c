/*
 * XREFs of sub_18013A278 @ 0x18013A278
 * Callers:
 *     sub_18000A0C0 @ 0x18000A0C0 (sub_18000A0C0.c)
 *     sub_180015C08 @ 0x180015C08 (sub_180015C08.c)
 *     sub_180015D54 @ 0x180015D54 (sub_180015D54.c)
 *     sub_180015EC0 @ 0x180015EC0 (sub_180015EC0.c)
 *     sub_1800B647C @ 0x1800B647C (sub_1800B647C.c)
 *     sub_1800EC670 @ 0x1800EC670 (sub_1800EC670.c)
 *     sub_180137018 @ 0x180137018 (sub_180137018.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18013A33C @ 0x18013A33C (sub_18013A33C.c)
 */

void __fastcall __noreturn sub_18013A278(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD v5[21]; // [rsp+20h] [rbp-A8h] BYREF

  if ( qword_180384F38 )
    qword_180384F38();
  if ( qword_180384F28 )
    qword_180384F28(a1);
  memset(v5, 0, 0x98uLL);
  v3 = *(_QWORD *)(a1 + 136);
  LODWORD(v5[3]) = 1;
  v5[0] = 0x1C0000409LL;
  v5[4] = 7LL;
  if ( !v3 )
    sub_18013A33C(v5, v2, 1LL);
  v5[5] = *(int *)(a1 + 8);
  v4 = *(unsigned int *)(a1 + 64);
  v5[2] = v3;
  v5[6] = v4;
  LODWORD(v5[3]) = 3;
  sub_18013A33C(v5, v2, 0LL);
}
