/*
 * XREFs of NormBuffer__GetLastChar
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     Normalization__PageLookup
 *     Normalization__TableLookup
 */

__int64 __fastcall NormBuffer__GetLastChar(__int64 a1)
{
  unsigned __int16 *v2; // rcx
  int v4; // r11d
  char v5; // dl
  __int64 v6; // rcx
  char v7; // r8
  __int64 v8; // r10
  unsigned int v9; // r11d
  char v10; // cl
  char v11; // al
  char v12; // cl

  v2 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) - 2LL);
  if ( *(unsigned __int16 **)(a1 + 64) == v2 )
  {
    return *(unsigned int *)(a1 + 56);
  }
  v4 = *v2;
  *(_QWORD *)(a1 + 64) = v2;
  *(_DWORD *)(a1 + 56) = v4;
  if ( (unsigned int)(v4 - 56321) <= 0x3FE )
  {
    v4 += (*(v2 - 1) - 55287) << 10;
    *(_DWORD *)(a1 + 56) = v4;
  }
  v7 = Normalization__PageLookup(*(_QWORD *)(a1 + 112), v4);
  if ( (unsigned __int8)(v7 - 1) > 0xF9u )
  {
    v11 = 0;
    v12 = 0;
  }
  else
  {
    v10 = Normalization__TableLookup(v6, v5, v7);
    v11 = v10 & 0xC0;
    v12 = v10 & 0x3F;
  }
  *(_BYTE *)(v8 + 72) = v12;
  *(_BYTE *)(v8 + 73) = v11;
  return v9;
}
