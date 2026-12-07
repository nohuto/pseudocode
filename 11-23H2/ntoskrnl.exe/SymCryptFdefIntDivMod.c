/*
 * XREFs of SymCryptFdefIntDivMod
 * Callers:
 *     SymCryptIntDivMod
 * Callees:
 *     SymCryptFdefRawDivMod
 *     SymCryptWipe
 */

void __fastcall SymCryptFdefIntDivMod(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ecx

  SymCryptFdefRawDivMod(
    (void *)(a1 + 32),
    *(_DWORD *)(a1 + 4),
    a2,
    (a3 + 32) & -(__int64)(a3 != 0),
    (void *)((a4 + 32) & -(__int64)(a4 != 0)),
    a5,
    a6);
  if ( a3 )
  {
    v10 = *(_DWORD *)(a3 + 4);
    v11 = *(_DWORD *)(a1 + 4);
    if ( v10 > v11 )
    {
      SymCryptWipe(a3 + 4 * (16 * v11 + 8LL), (v10 - v11) << 6);
    }
  }
  if ( a4 )
  {
    v12 = *(_DWORD *)(a4 + 4);
    v13 = a2[1];
    if ( v12 > v13 )
    {
      SymCryptWipe(a4 + 4 * (16 * v13 + 8LL), (v12 - v13) << 6);
    }
  }
}
