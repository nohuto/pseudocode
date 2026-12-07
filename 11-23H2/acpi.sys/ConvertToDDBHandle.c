/*
 * XREFs of ConvertToDDBHandle
 * Callers:
 *     ValidateArgTypes
 * Callees:
 *     FreeDataBuffs
 */

__int64 __fastcall ConvertToDDBHandle(__int64 a1, __int64 a2, void *a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int128 v7; // [rsp+20h] [rbp-38h]
  __int128 v8; // [rsp+30h] [rbp-28h]

  v7 = 0LL;
  WORD1(v7) = 15;
  v8 = 0LL;
  if ( *(_WORD *)(a1 + 2) != 1 )
  {
    return 3222536201LL;
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 16);
  }
  *(_QWORD *)&v8 = v6;
  FreeDataBuffs(a2, 1LL, a3);
  *(_OWORD *)a2 = v7;
  result = v5 == 0 ? 0xC014000F : 0;
  *(_OWORD *)(a2 + 16) = v8;
  *(_QWORD *)(a2 + 32) = 0LL;
  return result;
}
