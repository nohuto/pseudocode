/*
 * XREFs of ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x1801BE090
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074590.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___ @ 0x1801B2A58 (Windows--Internal--ComTaskPool--QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x1801B39F0 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--_lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x1801B4D5C (_lambda_deeaa8ff0e3dab22cb197727c862402d_--__lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0EC0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801D5B68 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateFallback(
        CConnectedSearchShellService *this,
        struct IItem *a2,
        __int64 a3)
{
  int PropertiesFromItem; // edi
  struct IItem *v6; // rdx
  unsigned __int16 *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int16 **v12; // [rsp+20h] [rbp-89h]
  bool v13; // [rsp+30h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-71h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-69h] BYREF
  __int64 v16; // [rsp+48h] [rbp-61h]
  __int64 v17; // [rsp+50h] [rbp-59h]
  char v18; // [rsp+58h] [rbp-51h]
  bool v19[8]; // [rsp+60h] [rbp-49h] BYREF
  __int64 v20; // [rsp+68h] [rbp-41h]
  __int64 v21; // [rsp+70h] [rbp-39h]
  char v22; // [rsp+78h] [rbp-31h]
  __int64 v23[10]; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int16 *v24[2]; // [rsp+D0h] [rbp+27h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 104),
                         &v13);
  if ( PropertiesFromItem >= 0 && !v13 )
  {
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v22 = 0;
    v18 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v20 = -1LL;
    v21 = -1LL;
    LOBYTE(v6) = 1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v6, (bool)v19, &v15, v12);
    if ( PropertiesFromItem >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v24[0] = (unsigned __int16 *)SystemTimeAsFileTime;
      SystemTimeAsFileTime = (_FILETIME)((char *)this - 104);
      v7 = (unsigned __int16 *)((unsigned __int64)v24[0] / 0x2710 - 11644473600000LL);
      v24[0] = v7;
      if ( this != (CConnectedSearchShellService *)104 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (CConnectedSearchShellService *)((char *)this + 140),
          (volatile int *)v7);
      v8 = lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_(
             (__int64)v23,
             (volatile int *)&SystemTimeAsFileTime,
             (__int64)v19,
             (__int64 *)v24,
             (__int64)&v15);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___(
                             v10,
                             v9,
                             *((_DWORD *)this + 42),
                             v8);
      lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v23);
      if ( this != (CConnectedSearchShellService *)104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateFallbackEventExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
