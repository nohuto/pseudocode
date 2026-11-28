/*
 * XREFs of ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x180059EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800B1E2C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::IsRecycled(LPCWSTR *this, const unsigned __int16 *a2, int *a3)
{
  __int64 result; // rax
  int v7; // edi
  int v8; // r15d
  __int64 v9; // rbx
  WCHAR *v10; // rsi
  unsigned __int64 v11; // rbx
  __int64 v12; // rax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  result = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( (int)result < 0 )
    return result;
  v7 = 0;
  v8 = 0;
  v9 = PathCommonPrefixW(this[6], a2, 0LL);
  if ( (_DWORD)v9 == lstrlenW(this[6]) )
  {
    v7 = 1;
    if ( a2[v9] == 92 )
      LODWORD(v9) = v9 + 1;
    v10 = (WCHAR *)&a2[(int)v9];
    if ( PathIsFileSpecW(v10) )
    {
      if ( (unsigned __int64)v10 < 0x10000 )
      {
        if ( SHGetFolderPathW(0LL, (unsigned int)v10 | 0x4000, 0LL, 0, pszPath) < 0 )
          goto LABEL_25;
        v10 = pszPath;
      }
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      if ( v11 && v10[v11 - 1] == 92 )
        --v11;
      if ( v11 <= 0xB )
      {
        v12 = v11;
        if ( aDesktopIni_0[v11] != 92 )
          v12 = 11LL;
        if ( v12 == v11 && CompareStringOrdinal(L"desktop.ini", v12, v10, v11, 1) == 2 && v11 >= 0xB )
        {
          v7 = 0;
          goto LABEL_3;
        }
      }
LABEL_25:
      v8 = 1;
    }
  }
LABEL_3:
  if ( a3 )
    *a3 = v8;
  return v7 == 0;
}
