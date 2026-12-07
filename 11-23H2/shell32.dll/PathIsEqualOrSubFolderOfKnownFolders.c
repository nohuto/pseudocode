/*
 * XREFs of PathIsEqualOrSubFolderOfKnownFolders
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z
 * Callees:
 *     __security_check_cookie
 *     PathComparePaths
 */

__int64 __fastcall PathIsEqualOrSubFolderOfKnownFolders(LPCWCH lpString1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // edi
  unsigned int v6; // ebx
  __int64 v11; // [rsp+20h] [rbp-258h]
  WCHAR String2[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = 0;
  v6 = 0;
  while ( v6 < a4 )
  {
    LODWORD(v11) = 260;
    if ( (int)SHGetFolderPathEx(*(_QWORD *)(a3 + 8LL * v6), 0x4000LL, a2, (__int64)String2, v11) < 0 )
    {
      ++v6;
    }
    else
    {
      if ( (PathComparePaths(String2, lpString1) & 0xA) != 0 )
      {
        return 1;
      }
      ++v6;
    }
  }
  return v4;
}
