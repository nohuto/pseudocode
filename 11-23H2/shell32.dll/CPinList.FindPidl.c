/*
 * XREFs of ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     ILIsEqual
 *     PathComparePaths
 *     SHGetPathFromIDListAlloc
 *     SHGetPathFromIDListEx
 */

LPCITEMIDLIST *__fastcall CPinList::FindPidl(HDSA *this, const ITEMIDLIST *a2, int *a3)
{
  LPCITEMIDLIST *v6; // rsi
  int v7; // edi
  LPCITEMIDLIST *ItemPtr; // r14
  ITEMIDLIST *v9; // rcx
  int v10; // ebx
  BOOL v11; // ebx
  unsigned __int16 *v13[2]; // [rsp+20h] [rbp-478h] BYREF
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
          v13[0] = 0LL;
          v10 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)v9, v13, 2);
          if ( v10 >= 0 )
          {
            v10 = StringCchCopyW((char *)String2, 260LL, (char *)v13[0]);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v13);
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
      {
        *a3 = v7;
      }
      v6 = ItemPtr;
    }
  }
  return v6;
}
