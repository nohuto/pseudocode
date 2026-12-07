/*
 * XREFs of ??4?$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTransport@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z
 *     ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z
 *     ?RuntimeClassInitialize@CUploadQueueManager@@QEAAJPEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@K@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CConnectedSearchTransport>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
  }
  return a1;
}
