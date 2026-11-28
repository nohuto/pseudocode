/*
 * XREFs of sub_180160E40 @ 0x180160E40
 * Callers:
 *     PackageFullNameFromId_0 @ 0x1800FD71A (PackageFullNameFromId_0.c)
 * Callees:
 *     sub_18001AFF0 @ 0x18001AFF0 (sub_18001AFF0.c)
 *     sub_18001F460 @ 0x18001F460 (sub_18001F460.c)
 */

char __fastcall sub_180160E40(_WORD *a1, unsigned int a2, unsigned int *a3, _WORD *a4, _BYTE *a5)
{
  unsigned int v6; // r8d
  _WORD *v7; // r10
  unsigned int v8; // ebx
  const WCHAR *v9; // rdx
  _WORD *v10; // r9
  __int64 v11; // r10
  __int16 v12; // r11

  v6 = a2;
  *a5 = 0;
  if ( !a1 || !*a1 )
  {
    *a3 = 0;
    return 1;
  }
  if ( *a1 != 126 || a1[1] )
  {
    v7 = a1;
    v8 = 0;
    if ( a2 >= 0x1E )
      v6 = 30;
    while ( v8 < v6 && sub_18001AFF0((unsigned __int16)*v7) )
    {
      *v10 = v12;
      v7 = (_WORD *)(v11 + 2);
      ++v8;
      if ( !*v7 )
      {
        if ( sub_18001F460(v8, v9) )
          return 0;
        *a3 = v8;
        return 1;
      }
    }
    return 0;
  }
  if ( !a2 )
    return 0;
  *a4 = 126;
  *a3 = 1;
  *a5 = 1;
  return 1;
}
