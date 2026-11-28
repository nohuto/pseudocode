/*
 * XREFs of EQoSPolicyFindUrlMatchInTable @ 0x1C01753EC
 * Callers:
 *     EQoSPolicyFindUrlMatch @ 0x1C017BFE8 (EQoSPolicyFindUrlMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     EQoSpPolicyIPMatch @ 0x1C00B864C (EQoSpPolicyIPMatch.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C0176E50 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C0178308 (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSPolicyFindUrlMatchInTable(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rax
  unsigned int v6; // r14d
  _DWORD *v7; // rsi
  _DWORD *i; // rdi
  __int16 v9; // bx
  __int16 *v10; // rax
  __int64 v11; // rdx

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
        v10 = *(__int16 **)(a2 + 40);
        v11 = 4LL;
        if ( *v10 != 23 )
          v11 = 2LL;
        if ( EQoSpPolicyIPMatch(*v10, (__int64)&v10[v11], (__int64)(i + 8), 0) )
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
