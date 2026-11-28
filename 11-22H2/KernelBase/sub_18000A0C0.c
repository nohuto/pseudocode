/*
 * XREFs of sub_18000A0C0 @ 0x18000A0C0
 * Callers:
 *     sub_180009F0C @ 0x180009F0C (sub_180009F0C.c)
 *     sub_18000A4E0 @ 0x18000A4E0 (sub_18000A4E0.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18013A278 @ 0x18013A278 (sub_18013A278.c)
 */

bool __fastcall sub_18000A0C0(__int64 a1, int a2, int *a3)
{
  int v3; // r9d
  int v4; // eax
  _BYTE v6[168]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 < 1 )
  {
    memset(v6, 0, 0x98uLL);
    sub_18013A278(v6);
  }
  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 76) = a2;
    v4 = a2;
  }
  if ( a3 )
    *a3 = v4;
  *(_DWORD *)(a1 + 72) = v3 - 1;
  return v3 == 1;
}
