/*
 * XREFs of bFixCosmeticStyle
 * Callers:
 *     ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bFixCosmeticStyle(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // r9d
  unsigned int v3; // eax
  __int64 v4; // r8
  int v5; // r10d

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 || (*(_DWORD *)a1 & 3) != 0 )
  {
    return 1LL;
  }
  v2 = *(_DWORD *)(a1 + 20);
  v3 = 0;
  v4 = 0LL;
  if ( v2 <= 0x10 )
  {
    if ( !v2 )
    {
      return 1LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 20) = 16;
  }
  do
  {
    v5 = *(_DWORD *)(v1 + 4 * v4);
    if ( v5 > 0 )
    {
      if ( v5 > 0x3FFF )
      {
        *(_DWORD *)(v1 + 4 * v4) = 0x3FFF;
      }
    }
    else
    {
      *(_DWORD *)(v1 + 4 * v4) = 1;
    }
    v1 = *(_QWORD *)(a1 + 24);
    v3 += *(_DWORD *)(v1 + 4 * v4);
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < *(_DWORD *)(a1 + 20) );
  return v3 <= 0x3FFF;
}
