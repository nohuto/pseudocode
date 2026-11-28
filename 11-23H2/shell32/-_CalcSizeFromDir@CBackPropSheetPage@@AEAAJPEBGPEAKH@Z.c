/*
 * XREFs of ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x180618F84
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x180618F84 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x18061A7E8 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z @ 0x18035C8B0 (-PathIsDotOrDotDotW@@YAHPEBG@Z.c)
 *     ?IsValidWallpaperType@@YAHPEBG@Z @ 0x180617A90 (-IsValidWallpaperType@@YAHPEBG@Z.c)
 *     ?_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z @ 0x180618D04 (-_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x180618F84 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_CalcSizeFromDir(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        int a4)
{
  HRESULT v4; // ebx
  char *FirstFileW; // rsi
  HRESULT v10; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszPathOut[264]; // [rsp+480h] [rbp+380h] BYREF

  v4 = 0;
  if ( *a3 < 0x1F4 )
  {
    v4 = PathCchCombine(pszPathOut, 0x104uLL, a2, L"*.*");
    if ( v4 >= 0 )
    {
      FirstFileW = (char *)FindFirstFileW(pszPathOut, &FindFileData);
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        while ( 1 )
        {
          if ( *a3 >= 0x1F4 )
          {
LABEL_16:
            FindClose(FirstFileW);
            return (unsigned int)v4;
          }
          if ( !(unsigned int)PathIsDotOrDotDotW(FindFileData.cFileName) )
          {
            if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
            {
              if ( !a4 )
                goto LABEL_14;
              v4 = PathCchCombine(pszPathIn, 0x104uLL, a2, FindFileData.cFileName);
              if ( v4 < 0 )
                goto LABEL_14;
              v10 = CBackPropSheetPage::_CalcSizeFromDir(this, pszPathIn, a3, a4);
            }
            else
            {
              if ( !(unsigned int)IsValidWallpaperType(FindFileData.cFileName) )
                goto LABEL_14;
              v4 = PathCchCombine(pszPathIn, 0x104uLL, a2, FindFileData.cFileName);
              if ( v4 < 0 )
                goto LABEL_14;
              v10 = CBackPropSheetPage::_CalcSizeForFile(this, (char *)pszPathIn, &FindFileData, a3);
            }
            v4 = v10;
          }
LABEL_14:
          if ( !FindNextFileW(FirstFileW, &FindFileData) )
            goto LABEL_16;
        }
      }
    }
  }
  return (unsigned int)v4;
}
