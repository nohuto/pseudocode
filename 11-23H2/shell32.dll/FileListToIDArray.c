/*
 * XREFs of ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 * Callees:
 *     ?_MapName@@YAXPEAXPEAGH@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     CountFiles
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
  __int64 v14; // r8
  __int64 v15; // rcx
  void *v17[2]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v18[264]; // [rsp+30h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v6 = (char *)a1;
  v7 = CountFiles(a1);
  if ( v7 > 0 )
  {
    v9 = v7;
    v11 = v7;
    v10 = 8LL * v7;
    v17[0] = 0LL;
    if ( is_mul_ok(v11, 8uLL) && (int)CTLocalAllocPolicy::Alloc(v8, 64, v10, v17) >= 0 )
    {
      v12 = (void **)v17[0];
      *a3 = (struct _ITEMIDLIST_ABSOLUTE **)v17[0];
      if ( *(_WORD *)v6 )
      {
        v13 = 0LL;
        do
        {
          if ( v13 >= v9 )
          {
            break;
          }
          StringCchCopyW((char *)v18, 260LL, v6);
          _MapName(hdsa, (char *)v18);
          SHSimpleIDListFromFindDataAndFlags(v18, 0LL, v14, (LPITEMIDLIST *)v17);
          v15 = -1LL;
          v12[v13] = v17[0];
          do
          {
            ++v15;
          }
          while ( *(_WORD *)&v6[2 * v15] );
          ++v4;
          v6 += 2 * v15 + 2;
          ++v13;
        }
        while ( *(_WORD *)v6 );
      }
    }
  }
  return v4;
}
