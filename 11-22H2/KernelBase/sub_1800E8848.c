/*
 * XREFs of sub_1800E8848 @ 0x1800E8848
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 *     sub_1800F12F0 @ 0x1800F12F0 (sub_1800F12F0.c)
 *     sub_1800F1544 @ 0x1800F1544 (sub_1800F1544.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1800E8848(__int64 a1, int a2)
{
  _DWORD *v2; // r8
  __int64 v3; // rcx

  v2 = *(_DWORD **)a1;
  v3 = *(_QWORD *)a1 + 4LL * *(_QWORD *)(a1 + 16);
  while ( 1 )
  {
    if ( v2 == (_DWORD *)v3 )
      return 0LL;
    if ( *v2 == a2 )
      break;
    ++v2;
  }
  return v2;
}
