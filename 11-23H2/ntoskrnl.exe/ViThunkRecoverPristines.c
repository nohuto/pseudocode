/*
 * XREFs of ViThunkRecoverPristines
 * Callers:
 *     VfThunkAddSpecialDriverThunks
 * Callees:
 *     ViThunkReplacePristine
 *     ViThunkReplaceSpecialPristine
 */

void __fastcall ViThunkRecoverPristines(__int64 a1)
{
  unsigned int v1; // edi
  _QWORD *i; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdx
  _QWORD *v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // r8

  v1 = 0;
  for ( i = (_QWORD *)(a1 + 32); v1 < *(_DWORD *)(a1 + 24); ++v1 )
  {
    if ( (unsigned int)ViThunkReplaceSpecialPristine(i) != 1
      && (unsigned int)ViThunkReplacePristine(&VfRegularThunks, v4, i) != 1
      && (unsigned int)ViThunkReplacePristine(&VfPoolThunks, v5, v6) != 1 )
    {
      ViThunkReplacePristine(&VfDifThunks, v7, v8);
    }
    i += 2;
  }
}
