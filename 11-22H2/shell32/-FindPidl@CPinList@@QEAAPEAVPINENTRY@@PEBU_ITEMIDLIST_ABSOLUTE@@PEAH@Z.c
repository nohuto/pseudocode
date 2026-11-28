/*
 * XREFs of ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800124BC
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180025940 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180027B8C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     SHGetPathFromIDListEx @ 0x180057AF0 (SHGetPathFromIDListEx.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHGetPathFromIDListAlloc @ 0x1800A43A0 (SHGetPathFromIDListAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

LPCITEMIDLIST *__fastcall CPinList::FindPidl(HDSA *this, const ITEMIDLIST *a2, int *a3)
{
  LPCITEMIDLIST *v6; // rsi
  int v7; // edi
  LPCITEMIDLIST *ItemPtr; // r14
  ITEMIDLIST *v9; // rcx
  int v10; // ebx
  BOOL v11; // ebx
  unsigned __int16 *v13; // [rsp+20h] [rbp-478h] BYREF
  WCHAR String2[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-258h] BYREF

  v6 = 0LL;
  if ( *this )
  {
    v7 = *(_DWORD *)*this;
    while ( --v7 >= 0 )
    {
      ItemPtr = (LPCITEMIDLIST *)DSA_GetItemPtr(*this, v7);
      if ( !ILIsEqual(*ItemPtr, a2) )
      {
        v9 = (ITEMIDLIST *)*ItemPtr;
        String2[0] = 0;
        if ( v9 )
        {
          v13 = 0LL;
          v10 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)v9);
          if ( v10 >= 0 )
            v10 = StringCchCopyW(String2, 0x104uLL, v13);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v13);
          v11 = v10 >= 0;
        }
        else
        {
          v11 = 0;
        }
        if ( !v11
          || !SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2)
          || (unsigned int)PathComparePaths(String2, pszPath) != 2 )
        {
          continue;
        }
      }
      if ( a3 )
        *a3 = v7;
      v6 = ItemPtr;
    }
  }
  return v6;
}
