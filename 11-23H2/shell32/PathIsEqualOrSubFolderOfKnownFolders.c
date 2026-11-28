/*
 * XREFs of PathIsEqualOrSubFolderOfKnownFolders @ 0x1802A4780
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801B2C7A (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsEqualOrSubFolderOfKnownFolders(LPCWCH lpString1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // edi
  unsigned int v6; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = 0;
  v6 = 0;
  while ( v6 < a4 )
  {
    if ( (int)SHGetFolderPathEx(*(_QWORD *)(a3 + 8LL * v6), 0x4000LL, a2, String2, 260) < 0 )
    {
      ++v6;
    }
    else
    {
      if ( (PathComparePaths(String2, lpString1) & 0xA) != 0 )
        return 1;
      ++v6;
    }
  }
  return v4;
}
