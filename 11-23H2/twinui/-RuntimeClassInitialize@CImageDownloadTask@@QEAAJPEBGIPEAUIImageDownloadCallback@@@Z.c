/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z @ 0x1801CD1C0
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x1801CB8C4 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIImageDownloadCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImageDownloadCallback@@@Z @ 0x1801CC0B0 (--4-$ComPtr@UIImageDownloadCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImageDownloadCallback@@@Z.c)
 */

__int64 __fastcall CImageDownloadTask::RuntimeClassInitialize(
        CImageDownloadTask *this,
        const unsigned __int16 *a2,
        int a3,
        struct IImageDownloadCallback *a4)
{
  int v7; // edi

  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 64,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         (__int64)a4);
  if ( v7 >= 0 )
  {
    *((_DWORD *)this + 14) = a3;
    Microsoft::WRL::ComPtr<IImageDownloadCallback>::operator=((__int64 *)this + 14, (__int64)a4);
  }
  return (unsigned int)v7;
}
