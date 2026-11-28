/*
 * XREFs of ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180003C20
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000410C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180031130 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x180003E44 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetPathFromIDListAlloc @ 0x18008BFD0 (SHGetPathFromIDListAlloc.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
const struct _ITEMIDLIST_RELATIVE **__fastcall CPinList::FindPidl(
        HDSA *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int *a3)
{
  const struct _ITEMIDLIST_RELATIVE **v6; // r14
  int i; // esi
  const struct _ITEMIDLIST_RELATIVE **ItemPtr; // r15
  const struct _ITEMIDLIST_RELATIVE *v9; // rdi
  int v10; // ebx
  struct _ITEMIDLIST_RELATIVE *v11; // rcx
  int v12; // ebx
  void *v13; // rcx
  __int64 v14; // r8
  WCHAR *v15; // rax
  signed __int64 v16; // r9
  WCHAR v17; // dx
  BOOL v18; // ebx
  int v19; // edi
  void *v20; // rbx
  int v21; // edi
  LPVOID pv[2]; // [rsp+30h] [rbp-478h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-258h] BYREF

  v6 = 0LL;
  if ( *this )
  {
    for ( i = *(_DWORD *)*this - 1; i >= 0; --i )
    {
      ItemPtr = (const struct _ITEMIDLIST_RELATIVE **)DSA_GetItemPtr(*this, i);
      v9 = *ItemPtr;
      pv[0] = 0LL;
      v10 = STORAGE_SHGetDesktopFolderWorker(pv);
      if ( v10 >= 0 )
        v10 = SHCompareIDs((struct IShellFolder *)pv[0], 0x10000000LL, v9, a2, 0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(pv);
      if ( v10 )
      {
        v11 = *ItemPtr;
        String2[0] = 0;
        if ( v11 )
        {
          pv[0] = 0LL;
          v12 = SHGetPathFromIDListAlloc(v11);
          v13 = pv[0];
          if ( v12 >= 0 )
          {
            v14 = 260LL;
            v15 = String2;
            v12 = 0;
            v16 = (char *)pv[0] - (char *)String2;
            while ( v14 != -2147483386 )
            {
              v17 = *(WCHAR *)((char *)v15 + v16);
              if ( !v17 )
                break;
              *v15++ = v17;
              if ( !--v14 )
              {
                --v15;
                v12 = -2147024774;
                break;
              }
            }
            *v15 = 0;
          }
          v18 = v12 >= 0;
          if ( v13 )
            CoTaskMemFree(v13);
        }
        else
        {
          v18 = 0;
        }
        if ( !v18 )
          continue;
        String1[0] = 0;
        if ( !a2 )
          continue;
        pv[0] = 0LL;
        v19 = SHGetPathFromIDListAlloc(a2);
        v20 = pv[0];
        if ( v19 >= 0 )
          v19 = StringCchCopyW(String1, 0x104uLL, (const unsigned __int16 *)pv[0]);
        v21 = ~v19;
        if ( v20 )
          CoTaskMemFree(v20);
        if ( v21 >= 0 || (unsigned int)PathComparePaths(String2, String1) != 2 )
          continue;
      }
      if ( a3 )
        *a3 = i;
      v6 = ItemPtr;
    }
  }
  return v6;
}
