/*
 * XREFs of ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055BAEC
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x18055E1A8 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006AA78 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CountFiles @ 0x1802A1D60 (CountFiles.c)
 *     ?_MapName@@YAXPEAXPEAGH@Z @ 0x18055D918 (-_MapName@@YAXPEAXPEAGH@Z.c)
 */

__int64 __fastcall FileListToIDArray(WCHAR *a1, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  unsigned int v4; // esi
  char *v6; // rbx
  int v7; // eax
  void *v8; // rcx
  __int64 v9; // rbp
  SIZE_T v10; // rax
  unsigned __int64 v11; // kr00_8
  void **v12; // r14
  __int64 v13; // rdi
  int v14; // r8d
  __int64 v15; // r8
  __int64 v16; // rcx
  void *v18[2]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v19[264]; // [rsp+30h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v6 = (char *)a1;
  v7 = CountFiles(a1);
  if ( v7 > 0 )
  {
    v9 = v7;
    v11 = v7;
    v10 = 8LL * v7;
    v18[0] = 0LL;
    if ( is_mul_ok(v11, 8uLL) && (int)CTLocalAllocPolicy::Alloc(v8, 64, v10, v18) >= 0 )
    {
      v12 = (void **)v18[0];
      *a3 = (struct _ITEMIDLIST_ABSOLUTE **)v18[0];
      if ( *(_WORD *)v6 )
      {
        v13 = 0LL;
        do
        {
          if ( v13 >= v9 )
            break;
          StringCchCopyW((char *)v19, 260LL, v6);
          _MapName(hdsa, v19, v14);
          SHSimpleIDListFromFindDataAndFlags(v19, 0LL, v15, (LPITEMIDLIST *)v18);
          v16 = -1LL;
          v12[v13] = v18[0];
          do
            ++v16;
          while ( *(_WORD *)&v6[2 * v16] );
          ++v4;
          v6 += 2 * v16 + 2;
          ++v13;
        }
        while ( *(_WORD *)v6 );
      }
    }
  }
  return v4;
}
