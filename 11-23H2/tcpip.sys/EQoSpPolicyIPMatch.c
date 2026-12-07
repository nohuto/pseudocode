/*
 * XREFs of EQoSpPolicyIPMatch
 * Callers:
 *     EQoSMatchNetPolicy
 *     EQoSPolicyFindUrlMatchInTable
 * Callees:
 *     __security_check_cookie
 *     EQoSV6DoMask
 */

char __fastcall EQoSpPolicyIPMatch(__int16 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r10
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = a2;
  if ( !*(_WORD *)a3 )
  {
    return 1;
  }
  if ( *(_WORD *)a3 != a1 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0 )
  {
    return 1;
  }
  if ( a4 )
  {
    v5 = **(_QWORD **)(a2 + 16);
  }
  if ( a1 == 2 )
  {
    return (*(_DWORD *)v5 & *(_DWORD *)(a3 + 12)) == *(_DWORD *)(a3 + 8);
  }
  v7 = *(_DWORD *)(a3 + 24);
  if ( v7 == 128 )
  {
    return *(_QWORD *)(v5 + 8) == *(_QWORD *)(a3 + 16) && *(_QWORD *)v5 == *(_QWORD *)(a3 + 8);
  }
  v9 = 0LL;
  EQoSV6DoMask(v5, v7, &v9);
  v8 = v9 - *(_QWORD *)(a3 + 8);
  if ( (_QWORD)v9 == *(_QWORD *)(a3 + 8) )
  {
    v8 = *((_QWORD *)&v9 + 1) - *(_QWORD *)(a3 + 16);
  }
  return v8 == 0;
}
