/*
 * XREFs of ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801C9050
 * Callers:
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801C9230 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801C93C8 (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801CA714 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall TemplateDownloadHelpers::GetDownloadedDirectoryPath(
        TemplateDownloadHelpers *this,
        unsigned __int16 **a2)
{
  HRESULT result; // eax
  PWSTR ppszPath; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  result = SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath);
  if ( result >= 0 )
    *(_QWORD *)this = ppszPath;
  return result;
}
