/*
 * XREFs of CloneIDListArray @ 0x1800D6D1C
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x18009C430 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x180238970 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1804B7EB0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeIDListArray @ 0x180246528 (FreeIDListArray.c)
 */

__int64 __fastcall CloneIDListArray(UINT a1, __int64 a2, UINT *a3, _QWORD *a4)
{
  size_t v4; // r13
  __int64 v5; // r8
  UINT v6; // esi
  char *v7; // rdi
  size_t v8; // rbx
  signed int v9; // ebx
  UINT v10; // r15d
  __int64 v11; // r14
  const void *v12; // rbx
  _WORD *v13; // rcx
  unsigned int v14; // edx
  size_t v15; // r12
  void *v16; // rbp
  LPMALLOC ppMalloc; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0LL;
  v5 = a2;
  v6 = a1;
  if ( a1 && a2 )
  {
    v7 = 0LL;
    if ( is_mul_ok(a1, 8uLL) )
    {
      v7 = (char *)CoTaskMemAlloc(8LL * a1);
      if ( v7 )
      {
        v8 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v7, 0, v8);
        v9 = 0;
      }
      else
      {
        v9 = -2147024882;
      }
      v5 = a2;
    }
    else
    {
      v9 = -2147024362;
    }
    v10 = 0;
    if ( v6 )
    {
      v11 = 0LL;
      do
      {
        if ( v9 < 0 )
          break;
        v12 = *(const void **)(v11 + v5);
        if ( v12 )
        {
          v13 = *(_WORD **)(v11 + v5);
          v14 = 2;
          do
          {
            if ( !*v13 )
              break;
            v14 += (unsigned __int16)*v13;
            v13 = (_WORD *)((char *)v13 + (unsigned __int16)*v13);
          }
          while ( v13 );
          v15 = v14;
          v16 = CoTaskMemAlloc(v14);
          if ( v16 )
          {
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v4 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v16, 0, v4);
            memcpy_0(v16, v12, v15);
            v4 = 0LL;
          }
          v9 = v16 == 0LL ? 0x8007000E : 0;
        }
        else
        {
          v9 = -2147024809;
          v16 = 0LL;
        }
        *(_QWORD *)&v7[v11] = v16;
        if ( v9 < 0 )
        {
          FreeIDListArray((LPITEMIDLIST *)v7, v10);
          v7 = 0LL;
        }
        v5 = a2;
        ++v10;
        v11 += 8LL;
      }
      while ( v10 < v6 );
    }
  }
  else
  {
    v7 = 0LL;
    v9 = 1;
  }
  if ( v9 < 0 )
    v6 = 0;
  *a4 = v7;
  *a3 = v6;
  return (unsigned int)v9;
}
