/*
 * XREFs of GetExeType @ 0x180247628
 * Callers:
 *     SHGetFileInfoW @ 0x18002E71C (SHGetFileInfoW.c)
 *     App_IsLFNAware @ 0x18031876C (App_IsLFNAware.c)
 * Callees:
 *     GetExeTypeFromExeFile @ 0x1802476B0 (GetExeTypeFromExeFile.c)
 *     HasExtension @ 0x180247924 (HasExtension.c)
 */

__int64 __fastcall GetExeType(LPCWSTR pszPath)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = HasExtension(pszPath);
  if ( v2 == 1684890414 )
    return 17744;
  if ( v2 == 1702389038 )
    return (unsigned int)GetExeTypeFromExeFile(pszPath);
  if ( v2 != 1836016430 )
  {
    if ( v2 != 1952539182 )
      return 0;
    return 17744;
  }
  v3 = 0;
  if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
    return 23117;
  return v3;
}
