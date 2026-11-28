/*
 * XREFs of EQoSPolicyFindUrlMatchInTable @ 0x1C016671C
 * Callers:
 *     EQoSPolicyFindUrlMatch @ 0x1C016D9C8 (EQoSPolicyFindUrlMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     EQoSpPolicyIPMatch @ 0x1C0168160 (EQoSpPolicyIPMatch.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C0168230 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C016CBC0 (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSPolicyFindUrlMatchInTable(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rax
  unsigned int v6; // r14d
  _DWORD *v7; // rsi
  _DWORD *i; // rbx
  __int16 v9; // di
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx

  v3 = *(_DWORD **)(a1 + 56);
  if ( !v3 )
    return 0LL;
  v6 = 0;
  v7 = v3 + 2;
  if ( !*v3 )
    return 0LL;
  for ( i = v3 + 8; ; i += 24 )
  {
    v9 = *((_WORD *)i - 4);
    if ( (v9 & 1) == *(_BYTE *)(a2 + 34)
      && ((v9 & 8) != 0 || (unsigned __int8)EQoSEqualUnicodeString(i, a2))
      && ((v9 & 0x10) != 0 || *(_WORD *)(a2 + 32) == *((_WORD *)i - 3)) )
    {
      LOBYTE(a3) = (v9 & 0x20) != 0;
      if ( (unsigned __int8)EQoSpPolicyMatchUrlPath(a2 + 16, i + 4, a3) )
      {
        v10 = *(unsigned __int16 **)(a2 + 40);
        v11 = 4LL;
        v12 = *v10;
        if ( (_WORD)v12 != 23 )
          v11 = 2LL;
        if ( (unsigned __int8)EQoSpPolicyIPMatch(v12, &v10[v11], i + 8, 0LL) )
          break;
      }
    }
    ++v6;
    v7 += 24;
    if ( v6 >= **(_DWORD **)(a1 + 56) )
      return 0LL;
  }
  RoReferenceEx((volatile signed __int32 *)(*((_QWORD *)v7 + 11) + 32LL));
  return *((_QWORD *)v7 + 11);
}
