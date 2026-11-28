/*
 * XREFs of EQoSpPolicyUDPPartialMatchByType @ 0x1C016DC1C
 * Callers:
 *     EQoSPolicyUDPPartialMatch @ 0x1C016DAA8 (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     EQoSLookupPolicyTableEx @ 0x1C016622C (EQoSLookupPolicyTableEx.c)
 *     EQoSMatchNetPolicy @ 0x1C01662C4 (EQoSMatchNetPolicy.c)
 */

char __fastcall EQoSpPolicyUDPPartialMatchByType(__int64 a1, char a2, __int64 a3)
{
  void *v5; // rdx
  _WORD *v6; // rax
  _WORD *v7; // r8
  __int16 v8; // ax
  __int64 v9; // r8

  if ( a2 )
    v5 = *(void **)(a1 + 56);
  else
    v5 = 0LL;
  v6 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v5, 0LL);
  if ( v6 )
  {
    v6 = EQoSMatchNetPolicy((__int64)v6, (unsigned __int16 *)a1);
    v7 = v6;
    if ( v6 )
    {
      if ( !v6[28] && v6[31] )
        goto LABEL_17;
      v8 = v6[34];
      if ( *(char *)a1 >= 0 )
      {
        if ( v8 || v7[48] )
          goto LABEL_17;
      }
      else if ( v8 && (*((_DWORD *)v7 + 18) & 1) == 0 || v7[48] && (*((_DWORD *)v7 + 25) & 1) == 0 )
      {
        goto LABEL_17;
      }
      *(_DWORD *)a3 |= 1u;
LABEL_17:
      if ( (*(_DWORD *)a3 & 1) != 0 )
      {
        LOBYTE(v6) = RoReferenceEx((volatile signed __int32 *)(*((_QWORD *)v7 + 17) + 32LL));
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(v9 + 136);
      }
      else
      {
        LODWORD(v6) = *(_DWORD *)a3 | 2;
        *(_DWORD *)a3 = (_DWORD)v6;
      }
    }
  }
  return (char)v6;
}
