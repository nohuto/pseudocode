/*
 * XREFs of ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z @ 0x1801CB38C
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801CAC84 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801C82F0 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloader::_AddAvailableTemplatesFromDirectory(
        CTemplateDownloader *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int8 a4)
{
  __int64 v4; // r12
  int v6; // ebx
  HANDLE FirstFile; // rbp
  const unsigned __int16 *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  char v11; // di
  WCHAR *cFileName; // rsi
  const unsigned __int16 *v13; // r8
  __int64 v14; // r9
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-4A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+290h] [rbp-258h] BYREF

  v4 = a4;
  v6 = PathCchCombine(pszPathOut, 0x104uLL, a2, a3);
  if ( v6 >= 0 )
  {
    FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
    if ( FirstFile != (HANDLE)-1LL )
    {
      do
      {
        PathRemoveExtensionW(FindFileData.cFileName);
        v10 = -1LL;
        do
          ++v10;
        while ( FindFileData.cFileName[v10] );
        if ( !v10 || (v11 = 1, FindFileData.cFileName[0] != 33) )
          v11 = 0;
        cFileName = FindFileData.cFileName;
        if ( v11 )
          cFileName = &FindFileData.cFileName[1];
        v6 = TemplateDownloadHelpers::AddTemplateToArray((CTemplateDownloader *)((char *)this + 176), cFileName, v8, v9);
        if ( v6 < 0 )
          break;
        if ( (_BYTE)v4 || v11 )
        {
          v6 = TemplateDownloadHelpers::AddTemplateToArray(
                 (CTemplateDownloader *)((char *)this + 32 * (v4 ^ 1) + 208),
                 cFileName,
                 v13,
                 v14);
          if ( v6 < 0 )
            break;
        }
      }
      while ( FindNextFileW(FirstFile, &FindFileData) );
      FindClose(FirstFile);
    }
  }
  return (unsigned int)v6;
}
