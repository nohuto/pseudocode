/*
 * XREFs of ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x180093CEC
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800939E8 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopData::RemoveDuplicates(
        struct IconGridItem **a1,
        unsigned __int64 a2,
        struct IconGridItem **a3,
        unsigned __int64 a4)
{
  unsigned __int64 i; // rdi
  __int64 v9; // rbx
  struct IconGridItem *v10; // r8
  struct IconGridItem *v11; // rcx

  for ( i = 0LL; i < a2; ++i )
  {
    v9 = 0LL;
    if ( a4 )
    {
      while ( 1 )
      {
        v10 = a3[v9];
        if ( v10 )
        {
          v11 = a1[i];
          if ( *((_DWORD *)v11 + 6) == *((_DWORD *)v10 + 6)
            && CompareStringOrdinal(*((LPCWCH *)v11 + 2), -1, *((LPCWCH *)v10 + 2), -1, 1) == 2 )
          {
            break;
          }
        }
        if ( ++v9 >= a4 )
          goto LABEL_7;
      }
      a3[v9] = 0LL;
    }
LABEL_7:
    ;
  }
  return 0LL;
}
