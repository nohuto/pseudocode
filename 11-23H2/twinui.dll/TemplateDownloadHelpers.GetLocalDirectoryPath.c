/*
 * XREFs of ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 * Callers:
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall TemplateDownloadHelpers::GetLocalDirectoryPath(char **this, unsigned __int16 **a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int16 **v4; // rdx
  int DownloadedDirectoryPath; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-E0h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *this = 0LL;
  pszPathIn = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  v3 = -1LL;
  v11 = -1LL;
  v12 = -1LL;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (TemplateDownloadHelpers *)&pszPathIn,
                              v4);
  if ( DownloadedDirectoryPath >= 0 )
  {
    DownloadedDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"Local");
    if ( DownloadedDirectoryPath >= 0 )
    {
      do
      {
        ++v3;
      }
      while ( pszPathOut[v3] );
      DownloadedDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, pszPathOut, v3, v9, this);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  return (unsigned int)DownloadedDirectoryPath;
}
