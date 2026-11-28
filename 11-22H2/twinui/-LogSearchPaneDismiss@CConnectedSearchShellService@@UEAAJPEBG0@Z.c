/*
 * XREFs of ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801BD100
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074590.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___ @ 0x1801B2C90 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0742af1ec53caab66900cd93656325e___.c)
 *     _lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_ @ 0x1801B4444 (_lambda_b0742af1ec53caab66900cd93656325e_--_lambda_b0742af1ec53caab66900cd93656325e_.c)
 *     _lambda_b0742af1ec53caab66900cd93656325e_::__lambda_b0742af1ec53caab66900cd93656325e_ @ 0x1801B4FC8 (_lambda_b0742af1ec53caab66900cd93656325e_--__lambda_b0742af1ec53caab66900cd93656325e_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0EC0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801D80E4 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSearchPaneDismiss(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char *v3; // rdi
  int v7; // ebx
  char v8; // bl
  __int64 v9; // r9
  __int64 v10; // r9
  volatile int *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v18[3]; // [rsp+40h] [rbp-69h] BYREF
  char v19; // [rsp+58h] [rbp-51h]
  _QWORD v20[3]; // [rsp+60h] [rbp-49h] BYREF
  char v21; // [rsp+78h] [rbp-31h]
  __int64 v22[16]; // [rsp+80h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp+67h] BYREF
  _FILETIME v24; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = (char *)this - 104;
  v7 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)((char *)this - 104),
         (bool *)&SystemTimeAsFileTime);
  if ( v7 >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 28);
    v16 = (RTL_SRWLOCK *)((char *)this + 224);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v8 = *((_BYTE *)this + 328);
    v24 = SystemTimeAsFileTime;
    v17 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - *((_QWORD *)this + 42) - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
    if ( v8 || (v7 = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 49), 0), v7 >= 0) )
    {
      memset(v20, 0, sizeof(v20));
      v21 = 0;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v20,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL,
             v9);
      if ( v7 >= 0 )
      {
        memset(v18, 0, sizeof(v18));
        v19 = 0;
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v18,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL,
               v10);
        if ( v7 >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v24 = (_FILETIME)v3;
          v11 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
          SystemTimeAsFileTime = (_FILETIME)v11;
          if ( v3 )
            Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v3 + 244), v11);
          v12 = lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_(
                  (__int64)v22,
                  (volatile int *)&v24,
                  (__int64)v20,
                  (__int64 *)&SystemTimeAsFileTime,
                  &v17,
                  (__int64)v18);
          v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___(
                 v14,
                 v13,
                 *((_DWORD *)this + 42),
                 v12);
          lambda_b0742af1ec53caab66900cd93656325e_::__lambda_b0742af1ec53caab66900cd93656325e_(v22);
          if ( v3 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v3);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    }
  }
  return (unsigned int)v7;
}
