/*
 * XREFs of ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?GetDeferredPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchDeferredImages(CConnectedSearchShellService *this)
{
  unsigned __int64 v2; // rbx
  int ActiveSRVImpressionData; // edi
  unsigned __int16 **v4; // r15
  unsigned __int16 **v6; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]
  CImpressionData *v10; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0LL;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &v10);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v6 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      CImpressionData::GetDeferredPrefetchImages((RTL_SRWLOCK *)v10, (RTL_SRWLOCK *)&v6);
      v4 = v6;
      if ( v7 )
      {
        ActiveSRVImpressionData = CImageDownloader::PrefetchDeferredImages(
                                    *((CImageDownloader **)this + 91),
                                    (const unsigned __int16 *const *)v6,
                                    v7);
        if ( v7 )
        {
          do
          {
            CoTaskMemFree(v4[v2++]);
          }
          while ( v2 < v7 );
        }
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v6);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v6);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)ActiveSRVImpressionData;
}
