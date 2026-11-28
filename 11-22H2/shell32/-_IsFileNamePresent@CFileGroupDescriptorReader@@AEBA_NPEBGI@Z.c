/*
 * XREFs of ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x1801D7438
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1805C3820 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1805C36D8 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 */

char __fastcall CFileGroupDescriptorReader::_IsFileNamePresent(
        CFileGroupDescriptorReader *this,
        LPCWCH lpString2,
        unsigned int a3)
{
  char v3; // bl
  unsigned int i; // edi
  _FILEDESCRIPTORW v9; // [rsp+30h] [rbp-278h] BYREF

  v3 = 0;
  for ( i = 0; i < a3; ++i )
  {
    if ( CFileGroupDescriptorReader::GetDescriptor(this, i, &v9) >= 0
      && CompareStringOrdinal(v9.cFileName, -1, lpString2, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return v3;
}
