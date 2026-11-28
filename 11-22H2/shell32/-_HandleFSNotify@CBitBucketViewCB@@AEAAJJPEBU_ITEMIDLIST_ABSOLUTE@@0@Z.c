/*
 * XREFs of ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18040FCCC
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x18040E600 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18040FCCC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHGetPathFromIDListAlloc @ 0x1800A43A0 (SHGetPathFromIDListAlloc.c)
 *     ILCombine @ 0x1800C75F0 (ILCombine.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHGetRecycleBinFolderIDList @ 0x1801C76CC (SHGetRecycleBinFolderIDList.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x18040E378 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18040FCCC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucketViewCB::_HandleFSNotify(
        CBitBucketViewCB *this,
        LONG a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  unsigned int v8; // esi
  const WCHAR *v9; // rbx
  const WCHAR *FileNameW; // rax
  int v11; // r15d
  int v12; // r14d
  void *v13; // rcx
  struct _ITEMID_CHILD *v15; // rax
  struct _ITEMID_CHILD *v16; // rbx
  LPITEMIDLIST v17; // rax
  LPITEMIDLIST v18; // rdi
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-60h] BYREF

  if ( !ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 88LL), a3, 0)
    && (!a4 || ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 88LL), a4, 0)) )
  {
    v8 = 1;
    pszPath = 0LL;
    if ( a2 == 4096 )
    {
      SHChangeNotify(4096, 0, *(LPCVOID *)(*((_QWORD *)this + 11) + 88LL), 0LL);
LABEL_21:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
      return v8;
    }
    pszPath = 0LL;
    if ( (int)SHGetPathFromIDListAlloc(a3, (LPWSTR *)&pszPath, 0) < 0 )
      goto LABEL_21;
    v9 = pszPath;
    FileNameW = PathFindFileNameW(pszPath);
    v11 = 2;
    if ( StrCmpNICW(FileNameW, L"$R", 2) )
      goto LABEL_21;
    v12 = 4;
    if ( a2 == 1 )
      goto LABEL_14;
    if ( a2 != 2 )
    {
      if ( a2 == 4 )
      {
LABEL_22:
        if ( a4 )
        {
          if ( a2 != 4 )
            v11 = 8;
          v8 = CBitBucketViewCB::_HandleFSNotify(this, v11, a4, 0LL);
          goto LABEL_21;
        }
        goto LABEL_26;
      }
      if ( a2 != 8 )
      {
        if ( a2 != 16 )
        {
          if ( a2 != 0x20000 )
            goto LABEL_21;
LABEL_14:
          if ( (int)SHGetRecycleBinFolderIDList(*((_QWORD *)this + 13), (__int64)v9, &pv) < 0 )
            goto LABEL_21;
          if ( ILIsParent((LPCITEMIDLIST)pv, a3, 1) )
          {
            if ( a2 != 1 )
              v12 = 16;
            v8 = CBitBucketViewCB::_HandleFSNotify(this, v12, a3, 0LL);
          }
          v13 = pv;
LABEL_20:
          CoTaskMemFree(v13);
          goto LABEL_21;
        }
        goto LABEL_22;
      }
    }
LABEL_26:
    v15 = CBitBucket::PathToIDList(*((struct _ITEMIDLIST_RELATIVE ***)this + 11), v9);
    v16 = v15;
    if ( !v15 )
      goto LABEL_21;
    v17 = ILCombine(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 88LL), (LPCITEMIDLIST)v15);
    v18 = v17;
    if ( v17 )
    {
      SHChangeNotify(a2, 0, v17, 0LL);
      CoTaskMemFree(v18);
    }
    v13 = v16;
    goto LABEL_20;
  }
  return 0LL;
}
