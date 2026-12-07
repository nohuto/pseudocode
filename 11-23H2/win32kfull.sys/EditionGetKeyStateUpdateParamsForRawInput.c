/*
 * XREFs of EditionGetKeyStateUpdateParamsForRawInput
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleNoRip
 */

void __fastcall EditionGetKeyStateUpdateParamsForRawInput(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4, int *a5)
{
  __int64 v7; // rax

  if ( (*(_DWORD *)(a1 + 1280) & 0x200000) != 0 && !*(_QWORD *)(a2 + 32) )
  {
    v7 = HMValidateHandleNoRip(*(_QWORD *)(a2 + 40), 18);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 32) == 1 )
      {
        *a3 = *(_BYTE *)(v7 + 62);
        *a4 = (*(_WORD *)(v7 + 58) & 1) == 0;
        *a5 = *(_WORD *)(v7 + 58) & 6;
        if ( *a3 == 16 )
        {
          *(_WORD *)(v7 + 58) &= 0xFFF9u;
        }
      }
    }
  }
}
