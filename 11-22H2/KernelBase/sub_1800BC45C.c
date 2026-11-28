/*
 * XREFs of sub_1800BC45C @ 0x1800BC45C
 * Callers:
 *     sub_1800E0644 @ 0x1800E0644 (sub_1800E0644.c)
 * Callees:
 *     sub_1800D82F0 @ 0x1800D82F0 (sub_1800D82F0.c)
 */

__int64 __fastcall sub_1800BC45C(__int64 a1, __int64 a2)
{
  __int64 *v2; // r8
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rcx

  v2 = *(__int64 **)a2;
  result = *(_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)a2 + 8 * result;
  while ( v2 != (__int64 *)v6 )
  {
    v7 = *v2;
    if ( *v2 == a1 )
    {
      v8 = (__int64 *)(v6 - 8);
      if ( v2 != v8 )
      {
        result = *v8;
        *v2 = *v8;
        *v8 = v7;
      }
      v9 = *(_QWORD *)(a2 + 16);
      if ( v9 )
      {
        result = sub_1800D82F0(*(_QWORD *)a2 - 8LL + 8 * v9);
        --*(_QWORD *)(a2 + 16);
      }
      return result;
    }
    ++v2;
  }
  return result;
}
