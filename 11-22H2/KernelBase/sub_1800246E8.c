/*
 * XREFs of sub_1800246E8 @ 0x1800246E8
 * Callers:
 *     sub_1800570AC @ 0x1800570AC (sub_1800570AC.c)
 *     sub_18005BB94 @ 0x18005BB94 (sub_18005BB94.c)
 * Callees:
 *     sub_180024718 @ 0x180024718 (sub_180024718.c)
 */

__int64 __fastcall sub_1800246E8(_QWORD *a1)
{
  _QWORD *v1; // r8
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // rcx

  v1 = a1;
  v2 = 0LL;
  v3 = *a1;
  while ( (unsigned int)sub_180024718(v3, v2, v1) )
  {
    *v1 = v5;
    v3 = v5 + 2;
    v2 = v4 + 1;
  }
  return v4;
}
