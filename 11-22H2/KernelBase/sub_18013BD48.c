/*
 * XREFs of sub_18013BD48 @ 0x18013BD48
 * Callers:
 *     sub_18013BA68 @ 0x18013BA68 (sub_18013BA68.c)
 * Callees:
 *     GetModuleFileNameA @ 0x18005A4C0 (GetModuleFileNameA.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

DWORD __fastcall sub_18013BD48(__int64 a1, CHAR *a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  int v6; // ecx
  int v7; // edx
  DWORD result; // eax
  DWORD v9; // ecx
  DWORD v10; // edx

  if ( *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 267
    || *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 523 )
  {
    v6 = *(_DWORD *)&byte_180000040[_ImageBase.e_lfanew + 16];
    v7 = *(_DWORD *)((char *)&_ImageBase.e_cparhdr + _ImageBase.e_lfanew);
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  *a4 = v7;
  *a5 = v6;
  result = GetModuleFileNameA((HMODULE)&_ImageBase, a2, 0x104u);
  if ( result )
  {
    v9 = result - 1;
    v10 = result - 1;
    if ( result != 1 )
    {
      while ( a2[v10] != 92 )
      {
        if ( !--v10 )
          goto LABEL_11;
      }
      v9 = v10;
    }
LABEL_11:
    if ( v9 != 259 )
      memmove(a2, &a2[v9 + 1], 259 - v9);
    return 1;
  }
  return result;
}
