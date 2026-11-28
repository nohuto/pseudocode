/*
 * XREFs of sub_1800D6A98 @ 0x1800D6A98
 * Callers:
 *     sub_1800BBE84 @ 0x1800BBE84 (sub_1800BBE84.c)
 *     sub_1800D959C @ 0x1800D959C (sub_1800D959C.c)
 *     sub_1800E3158 @ 0x1800E3158 (sub_1800E3158.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D6A98(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
    return sub_1800D5964(a1, v3, a2);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_DWORD *)(v3 + 16) = *(_DWORD *)(a2 + 16);
  result = a1[1];
  a1[1] = result + 20;
  return result;
}
