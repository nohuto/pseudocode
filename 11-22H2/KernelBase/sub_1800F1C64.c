/*
 * XREFs of sub_1800F1C64 @ 0x1800F1C64
 * Callers:
 *     sub_1800EC8A0 @ 0x1800EC8A0 (sub_1800EC8A0.c)
 *     sub_1800ECB80 @ 0x1800ECB80 (sub_1800ECB80.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_1800EBE10 @ 0x1800EBE10 (sub_1800EBE10.c)
 */

void __fastcall sub_1800F1C64(__int64 a1)
{
  _RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1800EBE10(a1, &v2);
  **(_DWORD **)(a1 + 48) = 2;
  sub_180068324(&v2);
}
