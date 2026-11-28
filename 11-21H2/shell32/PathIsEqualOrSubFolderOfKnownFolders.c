/*
 * XREFs of PathIsEqualOrSubFolderOfKnownFolders @ 0x180261E20
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x180230108 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsEqualOrSubFolderOfKnownFolders(LPCWCH lpString1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int i; // edi
  WCHAR String2[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = 0;
  for ( i = 0; i < a4; ++i )
  {
    if ( (int)SHGetFolderPathEx(*(_QWORD *)(a3 + 8LL * i), 0x4000LL, 0LL, String2, 260) >= 0
      && (PathComparePaths(String2, lpString1) & 0xA) != 0 )
    {
      return 1;
    }
  }
  return v4;
}
