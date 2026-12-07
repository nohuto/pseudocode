/*
 * XREFs of EQoSPolicyFindUrlMatchInTable
 * Callers:
 *     EQoSPolicyFindUrlMatch
 * Callees:
 *     EQoSEqualUnicodeString
 *     EQoSpPolicyIPMatch
 *     EQoSpPolicyMatchUrlPath
 *     RoReferenceEx
 */

__int64 __fastcall EQoSPolicyFindUrlMatchInTable(__int64 a1, __m128i *a2)
{
  _DWORD *v2; // rax
  unsigned int v5; // r14d
  _DWORD *v6; // rsi
  const void **i; // rdi
  __int16 v8; // bx
  __int16 *v9; // rax
  __int64 v10; // rdx

  v2 = *(_DWORD **)(a1 + 56);
  if ( !v2 )
  {
    return 0LL;
  }
  v5 = 0;
  v6 = v2 + 2;
  if ( !*v2 )
  {
    return 0LL;
  }
  for ( i = (const void **)(v2 + 8); ; i += 12 )
  {
    v8 = *((_WORD *)i - 4);
    if ( (v8 & 1) == a2[2].m128i_i8[2]
      && ((v8 & 8) != 0 || EQoSEqualUnicodeString(i, (__int64)a2))
      && ((v8 & 0x10) != 0 || a2[2].m128i_i16[0] == *((_WORD *)i - 3)) )
    {
      if ( EQoSpPolicyMatchUrlPath(a2 + 1, i + 2, (v8 & 0x20) != 0) )
      {
        v9 = (__int16 *)a2[2].m128i_i64[1];
        v10 = 4LL;
        if ( *v9 != 23 )
        {
          v10 = 2LL;
        }
        if ( EQoSpPolicyIPMatch(*v9, (__int64)&v9[v10], (__int64)(i + 4), 0) )
        {
          break;
        }
      }
    }
    ++v5;
    v6 += 24;
    if ( v5 >= **(_DWORD **)(a1 + 56) )
    {
      return 0LL;
    }
  }
  RoReferenceEx((volatile signed __int32 *)(*((_QWORD *)v6 + 11) + 32LL));
  return *((_QWORD *)v6 + 11);
}
