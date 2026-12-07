/*
 * XREFs of RtlpMuiRegGrowStringPool
 * Callers:
 *     RtlpMuiRegGetOrAddString
 * Callees:
 *     RtlpMuiRegResizeStringPool
 */

const void **__fastcall RtlpMuiRegGrowStringPool(const void **BaseAddress, __int64 a2, int a3, char a4)
{
  const void **v5; // r10
  int v6; // r9d
  unsigned int v7; // edx
  unsigned int v8; // r8d
  int v9; // r9d
  unsigned int v10; // ecx
  int v11; // edx
  int v12; // eax

  v5 = BaseAddress;
  if ( BaseAddress )
  {
    v6 = 16;
    v7 = *((unsigned __int16 *)BaseAddress + 3) + 1;
    if ( a3 >= 0 )
    {
      v6 = a3;
    }
    v8 = *((unsigned __int16 *)BaseAddress + 2);
    v9 = *((unsigned __int16 *)BaseAddress + 5) + v6;
    v10 = v8;
    if ( v7 >= v8 )
    {
      v10 = v7;
    }
    v11 = *((unsigned __int16 *)v5 + 4);
    v12 = v11;
    if ( v9 >= v11 )
    {
      v12 = v9;
    }
    if ( a4 || v10 != v8 || v12 != v11 )
    {
      return (const void **)RtlpMuiRegResizeStringPool(v5, v10, v12, a4);
    }
  }
  return v5;
}
