/*
 * XREFs of EdppGetExtensionLocation @ 0x1C029A6AC
 * Callers:
 *     EdppIsExcludedName @ 0x1C029A760 (EdppIsExcludedName.c)
 * Callees:
 *     <none>
 */

char __fastcall EdppGetExtensionLocation(__int64 a1, _WORD *a2, _QWORD *a3, _DWORD *a4)
{
  unsigned __int64 v4; // rcx
  _WORD *v5; // r10
  _WORD *v6; // r11
  __int16 v7; // ax
  _WORD *v8; // rax
  char result; // al

  if ( !*(_WORD *)a1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a2 - 1;
  v6 = 0LL;
  if ( (unsigned __int64)(a2 - 1) < v4 )
    return 0;
  do
  {
    v7 = *v5;
    if ( *v5 == 46 )
    {
      v8 = v5;
      if ( v6 )
        v8 = v6;
      v6 = v8;
    }
    else if ( v7 == 58 )
    {
      a2 = v5;
      v6 = 0LL;
    }
    else if ( v7 == 92 )
    {
      break;
    }
    --v5;
  }
  while ( (unsigned __int64)v5 >= v4 );
  if ( !v6 )
    return 0;
  *a3 = v6 + 1;
  result = 1;
  *a4 = a2 - (v6 + 1);
  return result;
}
