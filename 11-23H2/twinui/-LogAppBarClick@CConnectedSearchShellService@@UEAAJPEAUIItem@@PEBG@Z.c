/*
 * XREFs of ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x1801B9E90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074480.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_361cfa3d5e5cea750b9169f07fba8378___ @ 0x1801B1EF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_361cfa3d5e5cea750b9169f07fba8378___.c)
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378_ @ 0x1801B2F34 (_lambda_361cfa3d5e5cea750b9169f07fba8378_--_lambda_361cfa3d5e5cea750b9169f07fba8378_.c)
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::__lambda_361cfa3d5e5cea750b9169f07fba8378_ @ 0x1801B46F4 (_lambda_361cfa3d5e5cea750b9169f07fba8378_--__lambda_361cfa3d5e5cea750b9169f07fba8378_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0950 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801C0E94 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801D55F8 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppBarClick(
        CConnectedSearchShellService *this,
        struct IItem *a2,
        const unsigned __int16 *a3)
{
  int PropertiesFromItem; // ebx
  __int64 v7; // r9
  unsigned __int16 *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 **v13; // [rsp+20h] [rbp-E0h]
  bool v14; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-B8h] BYREF
  int CurrentViewMode; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+68h] [rbp-98h]
  char v20; // [rsp+70h] [rbp-90h]
  bool v21[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  char v24; // [rsp+90h] [rbp-70h]
  _QWORD v25[3]; // [rsp+98h] [rbp-68h] BYREF
  char v26; // [rsp+B0h] [rbp-50h]
  __int64 v27[15]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v28[2]; // [rsp+130h] [rbp+30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppBarClickEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v28);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 104),
                         &v14);
  if ( PropertiesFromItem >= 0 && !v14 )
  {
    *(_QWORD *)v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    v22 = -1LL;
    v23 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, (bool)v21, &v17, v13);
    if ( PropertiesFromItem >= 0 )
    {
      memset(v25, 0, sizeof(v25));
      v26 = 0;
      PropertiesFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)v25,
                             (__int64)a3,
                             0xFFFFFFFFFFFFFFFFuLL,
                             v7);
      if ( PropertiesFromItem >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode((char *)this - 104);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v28[0] = (unsigned __int16 *)SystemTimeAsFileTime;
        SystemTimeAsFileTime = (_FILETIME)((char *)this - 104);
        v8 = (unsigned __int16 *)((unsigned __int64)v28[0] / 0x2710 - 11644473600000LL);
        v28[0] = v8;
        if ( this != (CConnectedSearchShellService *)104 )
          Microsoft::WRL::Details::SafeUnknownIncrementReference(
            (CConnectedSearchShellService *)((char *)this + 140),
            (volatile int *)v8);
        v9 = lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378_(
               (__int64)v27,
               (volatile int *)&SystemTimeAsFileTime,
               (__int64)v21,
               (__int64)&v17,
               (__int64 *)v28,
               (__int64)v25,
               &CurrentViewMode);
        PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_361cfa3d5e5cea750b9169f07fba8378___(
                               v11,
                               v10,
                               *((_DWORD *)this + 42),
                               v9);
        lambda_361cfa3d5e5cea750b9169f07fba8378_::__lambda_361cfa3d5e5cea750b9169f07fba8378_(v27);
        if ( this != (CConnectedSearchShellService *)104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogAppBarClickExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
