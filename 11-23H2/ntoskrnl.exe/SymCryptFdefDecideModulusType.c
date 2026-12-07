/*
 * XREFs of SymCryptFdefDecideModulusType
 * Callers:
 *     SymCryptFdefIntToModulus
 * Callees:
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptDigitsFromBits
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntGetValueLsbits32
 */

__int64 __fastcall SymCryptFdefDecideModulusType(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r14d
  char ValueLsbits32; // al
  __int64 *i; // rbx
  int v16; // esi
  unsigned int v17; // ecx

  v8 = 0;
  v13 = SymCryptIntBitsizeOfValue(a1);
  if ( (a4 & 3) != 0 )
  {
    ValueLsbits32 = SymCryptIntGetValueLsbits32(a1);
    v10 = 1LL;
    if ( (ValueLsbits32 & 1) != 0 )
    {
      v8 = a3 >= 0xA;
    }
  }
  for ( i = SymCryptModulusTypeSelections; ; i += 2 )
  {
    v16 = *((_DWORD *)i + 1);
    if ( ((unsigned int)SymCryptCpuFeaturesNeverPresent(v10, v9, v11, v12) & v16) == 0
      && (v16 & g_SymCryptCpuFeaturesNotPresent) == 0 )
    {
      v17 = *((_DWORD *)i + 2);
      if ( !v17 || a2 <= (unsigned int)SymCryptDigitsFromBits(v17) && v13 <= *((_DWORD *)i + 2) )
      {
        v10 = (unsigned int)~v8;
        if ( ((unsigned int)v10 & *((_DWORD *)i + 3)) == 0 )
        {
          break;
        }
      }
    }
  }
  return *(unsigned int *)i;
}
