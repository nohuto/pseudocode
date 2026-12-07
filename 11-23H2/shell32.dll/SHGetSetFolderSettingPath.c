/*
 * XREFs of SHGetSetFolderSettingPath
 * Callers:
 *     SHGetSetFolderCustomSettings
 *     SHGetSetIconFileIndex
 * Callees:
 *     ?ExpandUserAppData@@YAJPEAGH@Z
 *     __security_check_cookie
 *     memset_0
 *     SHGetSetFolderSetting
 */

__int64 __fastcall SHGetSetFolderSettingPath(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *pszPath,
        unsigned int a7)
{
  WCHAR *v7; // rbx
  __int64 v11; // r8
  __int64 result; // rax
  unsigned int v13; // edi
  size_t v14; // [rsp+30h] [rbp-248h]
  WCHAR pszBuf[264]; // [rsp+40h] [rbp-238h] BYREF

  v7 = pszPath;
  memset_0(pszBuf, 0, 0x208uLL);
  if ( (unsigned int)(a2 - 2) <= 1 )
  {
    if ( pszPath && (v13 = 260, PathUnExpandEnvStringsW(pszPath, pszBuf, 0x104u)) )
    {
      v7 = pszBuf;
    }
    else
    {
      v13 = a7;
    }
    LODWORD(v14) = v13;
    return SHGetSetFolderSetting(a1, a2, v11, a4, a5, v7, v14);
  }
  else
  {
    LODWORD(v14) = 260;
    result = SHGetSetFolderSetting(a1, a2, v11, a4, a5, pszBuf, v14);
    if ( (int)result >= 0 )
    {
      SHExpandEnvironmentStringsW((__int64)pszBuf, (__int64)pszPath, a7);
      return ExpandUserAppData(pszPath, a7);
    }
  }
  return result;
}
