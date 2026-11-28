/*
 * XREFs of ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801CD55C
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C0904 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x1801CBFE8 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownload_ea_1801CBFE8.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_273373268f6556c4ea4a19ec084bd7db___ @ 0x1801CC038 (Windows--Internal--ComTaskPool--QueueTask__lambda_273373268f6556c4ea4a19ec084bd7db___.c)
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::_lambda_273373268f6556c4ea4a19ec084bd7db_ @ 0x1801CC130 (_lambda_273373268f6556c4ea4a19ec084bd7db_--_lambda_273373268f6556c4ea4a19ec084bd7db_.c)
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_ @ 0x1801CC414 (_lambda_273373268f6556c4ea4a19ec084bd7db_--__lambda_273373268f6556c4ea4a19ec084bd7db_.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801CDD04 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801CDD54 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4)
{
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v13[3]; // [rsp+28h] [rbp-58h] BYREF
  char v14; // [rsp+40h] [rbp-40h]
  __int64 v15[7]; // [rsp+48h] [rbp-38h] BYREF
  struct IImageDownloadedEventHandler *v16; // [rsp+A0h] [rbp+20h] BYREF
  const unsigned __int16 *const *v17; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 v18; // [rsp+B0h] [rbp+30h] BYREF

  v18 = a3;
  v17 = a2;
  v12 = 0LL;
  v16 = this;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader *>(
         &v12,
         &v17,
         &v18,
         &v16);
  if ( v6 >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    v14 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v13,
           (__int64)a4,
           0xFFFFFFFFFFFFFFFFuLL,
           v7);
    if ( v6 >= 0 )
    {
      v6 = CImageDownloader::_CheckIfShutdown(this);
      if ( v6 >= 0 )
      {
        CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
        v16 = this;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
        v8 = lambda_273373268f6556c4ea4a19ec084bd7db_::_lambda_273373268f6556c4ea4a19ec084bd7db_(
               (__int64)v15,
               &v16,
               (__int64)v13,
               &v12);
        v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_273373268f6556c4ea4a19ec084bd7db___(
               v10,
               v9,
               *((_DWORD *)this + 12),
               v8);
        lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_(v15);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return (unsigned int)v6;
}
