/*
 * XREFs of sub_1800BC3F4 @ 0x1800BC3F4
 * Callers:
 *     sub_1800E074C @ 0x1800E074C (sub_1800E074C.c)
 * Callees:
 *     sub_1800D82C4 @ 0x1800D82C4 (sub_1800D82C4.c)
 */

__int64 __fastcall sub_1800BC3F4(__int64 a1, __int64 a2)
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
        result = sub_1800D82C4(*(_QWORD *)a2 - 8LL + 8 * v9);
        --*(_QWORD *)(a2 + 16);
      }
      return result;
    }
    ++v2;
  }
  return result;
}
