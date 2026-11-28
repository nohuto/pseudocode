/*
 * XREFs of sub_1800E8874 @ 0x1800E8874
 * Callers:
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 *     sub_1800F0E60 @ 0x1800F0E60 (sub_1800F0E60.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1800E8874(__int64 a1, int a2)
{
  _DWORD *v2; // r8
  __int64 v3; // rcx

  v2 = *(_DWORD **)a1;
  v3 = *(_QWORD *)a1 + 8LL * *(_QWORD *)(a1 + 16);
  while ( 1 )
  {
    if ( v2 == (_DWORD *)v3 )
      return 0LL;
    if ( *v2 == a2 )
      break;
    v2 += 2;
  }
  return v2;
}
