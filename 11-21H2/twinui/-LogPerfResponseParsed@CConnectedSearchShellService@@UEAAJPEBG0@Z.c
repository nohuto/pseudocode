/*
 * XREFs of ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801A0B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800742F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800742F0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180092C10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2eb1a44dd607e45e44b9daa357571e6e___ @ 0x180196774 (Windows--Internal--ComTaskPool--QueueTask__lambda_2eb1a44dd607e45e44b9daa357571e6e___.c)
 *     _lambda_2eb1a44dd607e45e44b9daa357571e6e_::_lambda_2eb1a44dd607e45e44b9daa357571e6e_ @ 0x180197B88 (_lambda_2eb1a44dd607e45e44b9daa357571e6e_--_lambda_2eb1a44dd607e45e44b9daa357571e6e_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801A5190 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801BD694 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z @ 0x1801BDE3C (-SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x1801BE0B0 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfResponseParsed(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r15
  CImpressionData *v9; // rbx
  int ImpressionGuid; // edi
  const WCHAR *v11; // r10
  __int64 v12; // rax
  int v13; // r9d
  volatile int *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  volatile int *v18; // rdx
  __int64 v19; // rcx
  char v21; // [rsp+50h] [rbp-69h]
  RTL_SRWLOCK *v22; // [rsp+58h] [rbp-61h] BYREF
  CImpressionData *v23; // [rsp+60h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-51h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp-49h] BYREF
  int cchCount1[2]; // [rsp+78h] [rbp-41h]
  __int64 v27; // [rsp+80h] [rbp-39h]
  char v28; // [rsp+88h] [rbp-31h]
  unsigned __int64 v29; // [rsp+90h] [rbp-29h]
  unsigned __int64 v30; // [rsp+98h] [rbp-21h]
  unsigned __int64 v31; // [rsp+A0h] [rbp-19h]
  __int64 v32; // [rsp+A8h] [rbp-11h] BYREF
  _BYTE v33[96]; // [rsp+B0h] [rbp-9h] BYREF
  _FILETIME v34; // [rsp+120h] [rbp+67h] BYREF
  char *v35; // [rsp+138h] [rbp+7Fh] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 224);
  v23 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v22 = v3;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v23, (__int64 *)this + 29);
  v7 = *((_QWORD *)this + 31);
  v8 = *((_QWORD *)this + 35);
  v31 = *((_QWORD *)this + 32);
  v30 = *((_QWORD *)this + 33);
  v29 = *((_QWORD *)this + 34);
  v21 = *((_BYTE *)this + 289);
  LOBYTE(v35) = *((_BYTE *)this + 290);
  LOBYTE(v34.dwLowDateTime) = *((_BYTE *)this + 288);
  *((_BYTE *)this + 288) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v22);
  v9 = v23;
  lpString1 = 0LL;
  *(_QWORD *)cchCount1 = 0LL;
  v27 = 0LL;
  v28 = 0;
  if ( v23 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v27 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v9, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid >= 0 )
    {
      v11 = &pszDefault;
      v12 = *(_QWORD *)cchCount1;
      v13 = -(a2 != 0LL);
      if ( !a2 )
        a2 = &pszDefault;
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          do
            ++v12;
          while ( lpString1[v12] );
        }
        else
        {
          LODWORD(v12) = 0;
        }
      }
      if ( lpString1 )
        v11 = lpString1;
      if ( CompareStringOrdinal(v11, v12, a2, v13, 0) == 2 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v22 = (RTL_SRWLOCK *)SystemTimeAsFileTime;
        ImpressionGuid = CImpressionData::SetInitialPerfData(
                           v9,
                           a3,
                           v7,
                           v31,
                           v30,
                           *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL,
                           v29,
                           v21,
                           (bool)v35,
                           v34.dwLowDateTime);
        if ( ImpressionGuid >= 0 )
        {
          if ( v8 )
            CImpressionData::SetPerfLocalReadyToRender(v9, v8);
          ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                             (CConnectedSearchShellService *)((char *)this - 104),
                             (bool *)&v34);
          if ( ImpressionGuid >= 0 && !LOBYTE(v34.dwLowDateTime) )
          {
            GetSystemTimeAsFileTime(&v34);
            v35 = (char *)this - 104;
            v14 = (volatile int *)(*(unsigned __int64 *)&v34 / 0x2710 - 11644473600000LL);
            v34 = (_FILETIME)v14;
            if ( this != (CConnectedSearchShellService *)104 )
              Microsoft::WRL::Details::SafeUnknownIncrementReference(
                (CConnectedSearchShellService *)((char *)this + 140),
                v14);
            v15 = lambda_2eb1a44dd607e45e44b9daa357571e6e_::_lambda_2eb1a44dd607e45e44b9daa357571e6e_(
                    (__int64)&v32,
                    (volatile int *)&v35,
                    (__int64 *)&lpString1,
                    (__int64 *)&v34);
            ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_2eb1a44dd607e45e44b9daa357571e6e___(
                               v17,
                               v16,
                               *((_DWORD *)this + 42),
                               v15);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
            v19 = v32;
            if ( v32 )
            {
              v32 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                v19,
                v18);
            }
            if ( this != (CConnectedSearchShellService *)104 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                (__int64)this - 104,
                v18);
          }
        }
      }
    }
  }
  else
  {
    ImpressionGuid = -2147023728;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return (unsigned int)ImpressionGuid;
}
