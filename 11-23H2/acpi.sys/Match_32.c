/*
 * XREFs of Match_32
 * Callers:
 *     Match
 * Callees:
 *     EvalPackageElement
 *     FreeDataBuffs
 *     IsCompatableDSDTRevision
 *     MatchData_32
 *     ValidateArgTypes
 */

__int64 __fastcall Match_32(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  void *v4; // r8
  __int64 v5; // rax
  unsigned int *v6; // rbp
  unsigned int v7; // esi
  unsigned int v8; // ecx
  __int64 v9; // r9
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-28h]

  v3 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, "PIIIII");
  if ( !v3 )
  {
    v5 = *(_QWORD *)(a2 + 80);
    v6 = *(unsigned int **)(v5 + 32);
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    v7 = *(_DWORD *)(v5 + 216);
    do
    {
      FreeDataBuffs((__int64)&v11, 1LL, v4);
      v3 = EvalPackageElement(v6, v7, (__int64)&v11);
      if ( !v3
        && WORD1(v11) == 1
        && MatchData_32(v12, *(_DWORD *)(*(_QWORD *)(a2 + 80) + 56LL), *(_DWORD *)(*(_QWORD *)(a2 + 80) + 96LL))
        && MatchData_32(v8, *(_DWORD *)(v9 + 136), *(_DWORD *)(v9 + 176)) )
      {
        *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
        *(_DWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = v7;
        goto LABEL_10;
      }
      ++v7;
    }
    while ( !v3 );
    if ( v3 == -1072431100 )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
      IsCompatableDSDTRevision();
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = -1;
      v3 = 0;
    }
LABEL_10:
    FreeDataBuffs((__int64)&v11, 1LL, v4);
  }
  return v3;
}
