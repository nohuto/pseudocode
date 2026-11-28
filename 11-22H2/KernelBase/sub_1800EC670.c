/*
 * XREFs of sub_1800EC670 @ 0x1800EC670
 * Callers:
 *     sub_1800EB454 @ 0x1800EB454 (sub_1800EB454.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18013A278 @ 0x18013A278 (sub_18013A278.c)
 */

__int64 __fastcall sub_1800EC670(_DWORD *a1)
{
  int v2; // ecx
  int v3; // r8d
  int v4; // edx
  _BYTE v6[168]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = -2147024322;
  v3 = a1[18];
  if ( (int)a1[22] < 0 )
    v2 = a1[22];
  if ( v3 < 1 )
  {
    memset(v6, 0, 0x98uLL);
    sub_18013A278(v6);
  }
  v4 = a1[19];
  if ( v4 >= 0 )
  {
    a1[19] = v2;
    v4 = v2;
  }
  a1[18] = v3 - 1;
  return (unsigned int)v4;
}
