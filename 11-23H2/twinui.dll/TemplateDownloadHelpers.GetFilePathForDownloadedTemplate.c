/*
 * XREFs of ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 *     _lambda_98070c4c6e7b2b0a42ce62111e57f676_::operator()
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
        PCWSTR pszMore,
        char **a2,
        unsigned __int16 **a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int16 **v6; // rdx
  signed int DownloadedDirectoryPath; // ebx
  __int64 v8; // rdx
  WCHAR *v9; // rax
  WCHAR *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rax
  WCHAR v14; // r8
  WCHAR *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-E0h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  pszPathIn = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  v5 = -1LL;
  v19 = -1LL;
  v20 = -1LL;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (TemplateDownloadHelpers *)&pszPathIn,
                              v6);
  if ( DownloadedDirectoryPath >= 0 )
  {
    DownloadedDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
    if ( DownloadedDirectoryPath >= 0 )
    {
      v8 = 260LL;
      v9 = pszPathOut;
      do
      {
        if ( !*v9 )
        {
          break;
        }
        ++v9;
        --v8;
      }
      while ( v8 );
      v10 = (WCHAR *)(260 - v8);
      v11 = (260 - v8) & -(__int64)(v8 != 0);
      DownloadedDirectoryPath = v8 == 0 ? 0x80070057 : 0;
      if ( v8 )
      {
        v10 = &pszPathOut[v11];
        v12 = 260 - v11;
        if ( 260 != v11 )
        {
          v13 = 2147483646LL;
          v8 = (char *)L".dll" - (char *)v10;
          do
          {
            if ( !v13 )
            {
              break;
            }
            v14 = *(WCHAR *)((char *)v10 + v8);
            if ( !v14 )
            {
              break;
            }
            *v10 = v14;
            --v13;
            ++v10;
            --v12;
          }
          while ( v12 );
        }
        v15 = v10 - 1;
        if ( v12 )
        {
          v15 = v10;
        }
        DownloadedDirectoryPath = v12 == 0 ? 0x8007007A : 0;
        *v15 = 0;
      }
      if ( DownloadedDirectoryPath >= 0 )
      {
        do
        {
          ++v5;
        }
        while ( pszPathOut[v5] );
        DownloadedDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>((__int64)v10, v8, pszPathOut, v5, v17, a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  return (unsigned int)DownloadedDirectoryPath;
}
