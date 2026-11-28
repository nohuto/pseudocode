/*
 * XREFs of ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801BC820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074590.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180101408 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2eb1a44dd607e45e44b9daa357571e6e___ @ 0x1801B23EC (Windows--Internal--ComTaskPool--QueueTask__lambda_2eb1a44dd607e45e44b9daa357571e6e___.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0EC0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9DC4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z @ 0x1801DA56C (-SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x1801DA7E0 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfResponseParsed(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        unsigned __int16 *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned __int64 v6; // r12
  CImpressionData *v7; // rbx
  int ImpressionGuid; // edi
  __int64 v9; // r13
  const WCHAR *v10; // rcx
  LPCWCH v11; // r14
  __int64 v12; // rax
  int v13; // r9d
  Microsoft::WRL::Details *v14; // rcx
  volatile int *v15; // rdx
  unsigned __int64 v16; // r8
  unsigned int v17; // r8d
  char v19; // [rsp+50h] [rbp-69h]
  RTL_SRWLOCK *v20; // [rsp+58h] [rbp-61h] BYREF
  CImpressionData *v21; // [rsp+60h] [rbp-59h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-51h] BYREF
  int cchCount1[2]; // [rsp+70h] [rbp-49h]
  __int64 v24; // [rsp+78h] [rbp-41h]
  char v25; // [rsp+80h] [rbp-39h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-31h] BYREF
  unsigned __int64 v27; // [rsp+90h] [rbp-29h]
  unsigned __int64 v28; // [rsp+98h] [rbp-21h]
  unsigned __int64 v29; // [rsp+A0h] [rbp-19h]
  unsigned __int64 v30; // [rsp+A8h] [rbp-11h]
  __int64 v31; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v32[3]; // [rsp+B8h] [rbp-1h] BYREF
  char v33; // [rsp+D0h] [rbp+17h]
  unsigned __int64 v34; // [rsp+D8h] [rbp+1Fh]
  _FILETIME v35; // [rsp+120h] [rbp+67h] BYREF
  unsigned __int16 *v36; // [rsp+130h] [rbp+77h]
  _FILETIME v37; // [rsp+138h] [rbp+7Fh]

  v36 = a3;
  v3 = (RTL_SRWLOCK *)((char *)this + 224);
  v21 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v20 = v3;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v21, (__int64 *)this + 29);
  v6 = *((_QWORD *)this + 35);
  v30 = *((_QWORD *)this + 31);
  v29 = *((_QWORD *)this + 32);
  v28 = *((_QWORD *)this + 33);
  v27 = *((_QWORD *)this + 34);
  v19 = *((_BYTE *)this + 289);
  LOBYTE(v37.dwLowDateTime) = *((_BYTE *)this + 290);
  LOBYTE(v35.dwLowDateTime) = *((_BYTE *)this + 288);
  *((_BYTE *)this + 288) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
  v7 = v21;
  lpString1 = 0LL;
  *(_QWORD *)cchCount1 = 0LL;
  v24 = 0LL;
  v25 = 0;
  if ( v21 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v24 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v7, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid >= 0 )
    {
      v9 = *(_QWORD *)cchCount1;
      v10 = &pszDefault;
      v11 = lpString1;
      LODWORD(v12) = cchCount1[0];
      v13 = -(a2 != 0LL);
      if ( !a2 )
        a2 = &pszDefault;
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v12 = *(_QWORD *)cchCount1;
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
        v10 = lpString1;
      if ( CompareStringOrdinal(v10, v12, a2, v13, 0) == 2 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v20 = (RTL_SRWLOCK *)SystemTimeAsFileTime;
        ImpressionGuid = CImpressionData::SetInitialPerfData(
                           v7,
                           v36,
                           v30,
                           v29,
                           v28,
                           *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL,
                           v27,
                           v19,
                           v37.dwLowDateTime,
                           v35.dwLowDateTime);
        if ( ImpressionGuid >= 0 )
        {
          if ( v6 )
            CImpressionData::SetPerfLocalReadyToRender(v7, v6);
          ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                             (CConnectedSearchShellService *)((char *)this - 104),
                             (bool *)&v35);
          if ( ImpressionGuid >= 0 && !LOBYTE(v35.dwLowDateTime) )
          {
            GetSystemTimeAsFileTime(&v35);
            v37 = v35;
            v14 = (CConnectedSearchShellService *)((char *)this + 140);
            v15 = (volatile int *)((*(unsigned __int64 *)&v35 * (unsigned __int128)0x346DC5D63886594BuLL) >> 64);
            v16 = *(unsigned __int64 *)&v35 / 0x2710 - 11644473600000LL;
            if ( this != (CConnectedSearchShellService *)104 )
              Microsoft::WRL::Details::SafeUnknownIncrementReference(v14, v15);
            v31 = (__int64)this - 104;
            if ( this != (CConnectedSearchShellService *)104 )
              Microsoft::WRL::Details::SafeUnknownIncrementReference(v14, v15);
            v34 = v16;
            v17 = *((_DWORD *)this + 42);
            v32[2] = v24;
            v32[1] = v9;
            lpString1 = 0LL;
            v24 = 0LL;
            *(_QWORD *)cchCount1 = 0LL;
            v32[0] = v11;
            v33 = 0;
            v25 = 1;
            ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_2eb1a44dd607e45e44b9daa357571e6e___(
                               (__int64)v14,
                               (__int64)v15,
                               v17,
                               (__int64)&v31);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
            if ( v31 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v31);
            if ( this != (CConnectedSearchShellService *)104 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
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
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  return (unsigned int)ImpressionGuid;
}
