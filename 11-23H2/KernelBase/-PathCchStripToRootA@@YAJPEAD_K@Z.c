/*
 * XREFs of ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180145D18
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180145808 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathStripToRootA @ 0x180146DA0 (PathStripToRootA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005C540 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180145AC4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180145C0C (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 */

__int64 __fastcall PathCchStripToRootA(char *a1, unsigned __int64 a2)
{
  unsigned __int64 *v4; // r9
  int v5; // r10d
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 - 1 <= 0x7FFF )
  {
    if ( (int)PathCchSkipRootA(a1, (const char **)&v7) < 0 || v7 >= &a1[a2] )
      goto LABEL_5;
    if ( *v7 )
    {
      *v7 = 0;
      PathCchRemoveBackslashExA((BYTE *)a1, a2, 0LL, v4);
      return 0;
    }
    v5 = PathCchRemoveBackslashExA((BYTE *)a1, a2, 0LL, v4);
    if ( v5 < 0 )
LABEL_5:
      StringCchCopyA(a1, a2, byte_180293D62);
    return (unsigned int)v5;
  }
  return 2147942487LL;
}
