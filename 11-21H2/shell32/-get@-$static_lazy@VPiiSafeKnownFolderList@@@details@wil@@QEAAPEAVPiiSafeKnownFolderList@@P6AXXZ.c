/*
 * XREFs of ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800B9744
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B9548 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ??0PiiSafeKnownFolderList@@QEAA@XZ @ 0x1800DFCB0 (--0PiiSafeKnownFolderList@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAA@XZ @ 0x1800ED45C (--1Completer@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

LPVOID __fastcall wil::details::static_lazy<PiiSafeKnownFolderList>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  LPVOID v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &v7, &v6) && v7 )
  {
    v4 = &`PiiSafeKnownFolderList::Instance'::`2'::wrapper;
    v6 = &unk_180757D38;
    memset_0(&unk_180757D38, 0, 0x4B8uLL);
    PiiSafeKnownFolderList::PiiSafeKnownFolderList((PiiSafeKnownFolderList *)&unk_180757D38);
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<PiiSafeKnownFolderList>::Completer::~Completer(&v4);
  }
  return v6;
}
