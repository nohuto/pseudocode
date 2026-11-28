/*
 * XREFs of ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1805C394C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2C68 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1805C36D8 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x1805C40F4 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::GetTotalFileSize(CFileGroupDescriptorReader *this)
{
  __int64 v1; // rdi
  unsigned int i; // ebx
  struct _FILEDESCRIPTORW v5; // [rsp+30h] [rbp-268h] BYREF

  v1 = 0LL;
  for ( i = 0; i < CFileGroupDescriptorReader::Size(this); ++i )
  {
    if ( (int)CFileGroupDescriptorReader::GetDescriptor(this, i, &v5) >= 0 && (v5.dwFlags & 0x40) != 0 )
      v1 += __PAIR64__(v5.nFileSizeHigh, v5.nFileSizeLow);
  }
  return v1;
}
