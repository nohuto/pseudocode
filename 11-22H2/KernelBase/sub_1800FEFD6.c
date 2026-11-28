/*
 * XREFs of sub_1800FEFD6 @ 0x1800FEFD6
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_180085AC4 @ 0x180085AC4 (sub_180085AC4.c)
 */

int __fastcall sub_1800FEFD6(void *a1, int a2, _DWORD *a3)
{
  _PS_PKG_CLAIM v4; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  return sub_180085AC4(a1, a2, a3, &v4, &v5) | 0x10000000;
}
