/*
 * XREFs of Match_64
 * Callers:
 *     Match
 * Callees:
 *     EvalPackageElement
 *     FreeDataBuffs
 *     IsCompatableDSDTRevision
 *     MatchData_64
 *     ValidateArgTypes
 */

__int64 __fastcall Match_64(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  void *v4; // r8
  __int64 v5; // rax
  unsigned int *v6; // rbp
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  __int64 v9; // r9
  unsigned __int64 v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-18h]

  v3 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, "PIIIII");
  if ( !v3 )
  {
    v5 = *(_QWORD *)(a2 + 80);
    v6 = *(unsigned int **)(v5 + 32);
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    v7 = *(_DWORD *)(v5 + 216);
    do
    {
      FreeDataBuffs((__int64)&v12, 1LL, v4);
      v3 = EvalPackageElement(v6, v7, (__int64)&v12);
      if ( !v3
        && WORD1(v12) == 1
        && MatchData_64(v13, *(_DWORD *)(*(_QWORD *)(a2 + 80) + 56LL), *(_QWORD *)(*(_QWORD *)(a2 + 80) + 96LL))
        && MatchData_64(v8, *(_DWORD *)(v9 + 136), *(_QWORD *)(v9 + 176)) )
      {
        v10 = v7;
        *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
        goto LABEL_10;
      }
      ++v7;
    }
    while ( !v3 );
    if ( v3 != -1072431100 )
    {
      goto LABEL_11;
    }
    *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
    v10 = (-(__int64)IsCompatableDSDTRevision() & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF;
    v3 = 0;
LABEL_10:
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = v10;
LABEL_11:
    FreeDataBuffs((__int64)&v12, 1LL, v4);
  }
  return v3;
}
