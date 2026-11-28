/*
 * XREFs of ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x1803177C4
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1803167C4 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180317518 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall _ExtractIconsFromImage(char a1, unsigned __int16 *a2, unsigned int a3, unsigned int a4, HICON *a5)
{
  int v9; // ebx
  __int64 i; // rdi
  unsigned __int64 v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // rdi
  __int64 v14; // rbx

  v9 = 0;
  memset_0(a5, 0, 8LL * a4);
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    if ( (_DWORD)i )
      v11 = (unsigned __int64)a3 >> 16;
    else
      v11 = (unsigned __int16)a3;
    v12 = (unsigned __int16)v11;
    LOBYTE(v11) = a1;
    if ( (int)_ExtactIconFromImage(v11, a2, v12, &a5[i]) < 0 )
    {
      v13 = v9;
      if ( v9 > 0 )
      {
        v14 = 0LL;
        do
        {
          DestroyIcon(a5[v14]);
          a5[v14++] = 0LL;
        }
        while ( v14 < v13 );
      }
      return 0;
    }
    ++v9;
  }
  return (unsigned int)v9;
}
