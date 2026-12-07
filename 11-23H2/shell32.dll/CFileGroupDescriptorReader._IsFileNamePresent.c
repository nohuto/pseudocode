/*
 * XREFs of ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z
 * Callees:
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z
 *     __security_check_cookie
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
    if ( (int)CFileGroupDescriptorReader::GetDescriptor(this, i, &v9) >= 0
      && CompareStringOrdinal(v9.cFileName, -1, lpString2, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return v3;
}
