/*
 * XREFs of ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___
 */

__int64 __fastcall CTemplateDownloader::_QueueDownload(CTemplateDownloader *this, struct CTemplateDownloadTask *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  CTemplateDownloader *v7; // [rsp+20h] [rbp-10h] BYREF
  struct CTemplateDownloadTask *v8; // [rsp+28h] [rbp-8h] BYREF
  CTemplateDownloader *v9; // [rsp+58h] [rbp+28h] BYREF
  struct CTemplateDownloadTask *v10; // [rsp+60h] [rbp+30h] BYREF

  v10 = a2;
  v4 = 0;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
  if ( *((_QWORD *)a2 + 3) )
  {
    v9 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
    v7 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
    v8 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___(v5, &v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  return v4;
}
