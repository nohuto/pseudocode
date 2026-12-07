/*
 * XREFs of ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchImages(CConnectedSearchShellService *this)
{
  unsigned __int64 v2; // rdi
  int ActiveSRVImpressionData; // esi
  __int64 v4; // r8
  unsigned __int16 **v5; // r12
  __int64 v6; // r8
  unsigned __int16 *v8; // [rsp+30h] [rbp-19h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h]
  __int64 v10; // [rsp+40h] [rbp-9h]
  unsigned __int16 **v11; // [rsp+48h] [rbp-1h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp+7h]
  __int64 v13; // [rsp+58h] [rbp+Fh]
  __int64 v14; // [rsp+60h] [rbp+17h]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+68h] [rbp+1Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+78h] [rbp+2Fh] BYREF

  v2 = 0LL;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectedSearch_DownloadPrefetchImages_Start,
        v4,
        1u,
        &v15);
    }
    v15.Ptr = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                                this,
                                (struct CImpressionData **)&v15);
    if ( ActiveSRVImpressionData >= 0 )
    {
      CImpressionData::SetPrefetchImagesPending((RTL_SRWLOCK *)v15.Ptr, 1);
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetImpressionGuid((CImpressionData *)v15.Ptr, &v8);
      if ( ActiveSRVImpressionData >= 0 )
      {
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        CImpressionData::GetPrefetchImages((RTL_SRWLOCK *)v15.Ptr, (RTL_SRWLOCK *)&v11);
        v5 = v11;
        if ( v12 )
        {
          ActiveSRVImpressionData = CImageDownloader::PrefetchImages(
                                      *((CImageDownloader **)this + 91),
                                      (const unsigned __int16 *const *)v11,
                                      v12,
                                      v8);
          if ( ActiveSRVImpressionData < 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            {
              McGenEventWrite_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectedSearch_DownloadPrefetchImages_Stop,
                v6,
                1u,
                &v16);
            }
            CImpressionData::SetPrefetchImagesPending((RTL_SRWLOCK *)v15.Ptr, 0);
          }
          if ( v12 )
          {
            do
            {
              CoTaskMemFree(v5[v2++]);
            }
            while ( v2 < v12 );
          }
        }
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v11);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  }
  return (unsigned int)ActiveSRVImpressionData;
}
