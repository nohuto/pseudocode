/*
 * XREFs of ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x1800B97F8
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B9548 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 */

const struct PiiSafeKnownFolder *__fastcall PiiSafeKnownFolderList::ReturnMatchingKnownFolder(
        PiiSafeKnownFolderList *this,
        const WCHAR *a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v5; // ebx
  const WCHAR *v6; // rcx
  unsigned __int64 v7; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v5 = 0;
  if ( *((_DWORD *)this + 300) )
  {
    while ( v5 < 0x32 )
    {
      v6 = (const WCHAR *)*((_QWORD *)this + 2 * v5);
      if ( v6 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
        if ( v2 >= v7 && (unsigned int)PathComparePaths(v6, a2) != 1 )
          return (PiiSafeKnownFolderList *)((char *)this + 16 * v5);
      }
      if ( ++v5 >= *((_DWORD *)this + 300) )
        return 0LL;
    }
  }
  return 0LL;
}
