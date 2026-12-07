/*
 * XREFs of SheGetPathOffsetW
 * Callers:
 *     SheChangeDirExW
 * Callees:
 *     <none>
 */

__int64 __fastcall SheGetPathOffsetW(_WORD *a1)
{
  _WORD *v1; // rbx
  __int16 v2; // ax
  unsigned int v4; // ecx
  int v5; // eax

  v1 = a1;
  if ( !a1 || !*a1 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( a1[1] == 58 )
  {
    v2 = a1[2];
    if ( v2 == 92 || v2 == 47 || !v2 )
    {
      return 2LL;
    }
  }
  if ( !PathIsUNCW(a1) )
  {
    return 0xFFFFFFFFLL;
  }
  v4 = -1;
  v5 = 0;
  while ( 1 )
  {
    ++v4;
    if ( !*v1 )
    {
      break;
    }
    if ( *v1 == 92 || *v1 == 47 )
    {
      ++v5;
    }
    ++v1;
    if ( v5 == 4 )
    {
      return v4;
    }
  }
  if ( v5 != 3 )
  {
    return 0xFFFFFFFFLL;
  }
  return v4;
}
