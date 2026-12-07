/*
 * XREFs of ?_MakeTempFile@CImageData@@AEAAJPEAG@Z
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CImageData::_MakeTempFile(CImageData *this, unsigned __int16 *a2)
{
  int v4; // edi
  __int64 v5; // r8
  char *v6; // r8
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  v5 = *((_QWORD *)this + 9);
  if ( !v5 || (v6 = (char *)(v5 + 40), !*(_WORD *)v6) )
  {
    if ( !GetTempPathW(0x104u, pszPath) )
    {
      return (unsigned int)-2147467259;
    }
    goto LABEL_6;
  }
  v4 = StringCchCopyW((char *)pszPath, 260LL, v6);
  if ( v4 >= 0 )
  {
    PathRemoveFileSpecW(pszPath);
LABEL_6:
    if ( GetTempFileNameW(pszPath, L"SIV", 0, a2) )
    {
      SetFileAttributesW(a2, 0x106u);
      SHChangeNotify(2, 5u, a2, 0LL);
      return (unsigned int)v4;
    }
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
