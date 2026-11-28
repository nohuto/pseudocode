/*
 * XREFs of ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x18029BD90
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18029B9A4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800D866C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x18029BBCC (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x18029BC80 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 */

__int64 __fastcall PathCchStripToRootA(char *a1, unsigned __int64 a2)
{
  int v4; // ebx
  unsigned __int64 v6; // rax
  LPSTR v7; // r14
  LPSTR v8; // rbx
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 - 1 <= 0x7FFF )
  {
    v4 = PathCchSkipRootA(a1, (const char **)&v9);
    if ( v4 >= 0 )
    {
      if ( v9 < &a1[a2] )
      {
        v6 = -1LL;
        if ( *v9 )
        {
          *v9 = 0;
          do
            ++v6;
          while ( a1[v6] );
          if ( v6 < a2 )
          {
            if ( v6 )
            {
              v8 = CharPrevA(a1, &a1[v6]);
              if ( *v8 == 92 && !(unsigned int)PathCchIsRootA((BYTE *)a1) )
                *v8 = 0;
            }
          }
          return 0;
        }
        do
          ++v6;
        while ( a1[v6] );
        if ( v6 < a2 )
        {
          v4 = 1;
          if ( v6 )
          {
            v7 = CharPrevA(a1, &a1[v6]);
            if ( *v7 == 92 && !(unsigned int)PathCchIsRootA((BYTE *)a1) )
            {
              *v7 = 0;
              v4 = 0;
            }
          }
        }
        else
        {
          v4 = -2147024809;
        }
        if ( v4 >= 0 )
          return (unsigned int)v4;
      }
      else
      {
        v4 = -2147024809;
      }
    }
    StringCchCopyA(a1, a2, byte_1807317AC);
    return (unsigned int)v4;
  }
  return 2147942487LL;
}
