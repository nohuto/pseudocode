/*
 * XREFs of ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x18000FFA0
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x18000FF10 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x1800102F8 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall _ExtractIconsFromImage(
        bool a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        HICON *a5)
{
  int v9; // ebx
  __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  int v12; // eax
  __int64 v14; // rdi
  __int64 v15; // rbx

  v9 = 0;
  memset_0(a5, 0, 8LL * a4);
  v10 = 0LL;
  while ( (unsigned int)v10 < a4 )
  {
    if ( (_DWORD)v10 )
      v11 = (unsigned __int64)a3 >> 16;
    else
      LOWORD(v11) = a3;
    v12 = _ExtactIconFromImage(a1, a2, (unsigned __int16)v11, &a5[v10]);
    if ( v12 >= 0 )
      ++v9;
    v10 = (unsigned int)(v10 + 1);
    if ( v12 < 0 )
    {
      v14 = v9;
      if ( v9 > 0 )
      {
        v15 = 0LL;
        do
        {
          DestroyIcon(a5[v15]);
          a5[v15++] = 0LL;
        }
        while ( v15 < v14 );
      }
      return 0;
    }
  }
  return (unsigned int)v9;
}
