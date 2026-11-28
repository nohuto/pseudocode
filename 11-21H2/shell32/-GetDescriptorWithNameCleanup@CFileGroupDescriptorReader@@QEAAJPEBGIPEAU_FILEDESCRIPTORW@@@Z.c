/*
 * XREFs of ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x180528670
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180527B2C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     PathCleanupSpec_0 @ 0x180284A28 (PathCleanupSpec_0.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x180528528 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x180529590 (-_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
        CFileGroupDescriptorReader *this,
        PCWSTR pszDir,
        unsigned int a3,
        struct _FILEDESCRIPTORW *a4)
{
  int Descriptor; // edi
  WCHAR *cFileName; // rbx
  LPWSTR ExtensionW; // rax
  char *FileNameW; // rax
  WCHAR *v12; // rax
  int v14; // [rsp+20h] [rbp-268h]
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-258h] BYREF

  Descriptor = CFileGroupDescriptorReader::GetDescriptor(this, a3, a4);
  if ( Descriptor >= 0 )
  {
    cFileName = a4->cFileName;
    if ( CFileGroupDescriptorReader::_IsFileNamePresent(this, cFileName, a3) )
    {
      ExtensionW = PathFindExtensionW(cFileName);
      *ExtensionW = 0;
      v14 = *((_DWORD *)this + 12);
      *((_DWORD *)this + 12) = v14 + 1;
      Descriptor = StringCchPrintfW(v15, 260LL, L"%s (%d).%s", cFileName, v14, ExtensionW + 1);
      if ( Descriptor >= 0 )
        StringCchCopyW((char *)cFileName, 260LL, (char *)v15);
    }
    if ( !PathIsRelativeW(cFileName) )
    {
      FileNameW = (char *)PathFindFileNameW(cFileName);
      StringCchCopyW((char *)cFileName, 260LL, FileNameW);
    }
    if ( Descriptor >= 0 )
    {
      v12 = PathFindFileNameW(cFileName);
      PathCleanupSpec_0(pszDir, v12);
    }
  }
  return (unsigned int)Descriptor;
}
