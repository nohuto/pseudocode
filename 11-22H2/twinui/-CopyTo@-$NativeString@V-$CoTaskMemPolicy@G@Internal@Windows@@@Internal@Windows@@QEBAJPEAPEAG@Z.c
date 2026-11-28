/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801533D0
 * Callers:
 *     ?GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z @ 0x180153660 (-GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z.c)
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x1801B5CF0 (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     ?GetCachedUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801B9080 (-GetCachedUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z @ 0x1801CE444 (-GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z.c)
 *     ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801CE5DC (-GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801CE6DC (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801CED04 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x1801CFB58 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801D5404 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9C74 (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9DC4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9E28 (-GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x1801D9F04 (-GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z.c)
 *     ?GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801DA18C (-GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetQueryUrl@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801DA1F4 (-GetQueryUrl@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801DA25C (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetApplicationId@CApplicationData@DataPersistence@@UEAAJPEAPEAG@Z @ 0x180204370 (-GetApplicationId@CApplicationData@DataPersistence@@UEAAJPEAPEAG@Z.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802C34D4 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z @ 0x1802DF190 (-GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18032CB94 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1803344B0 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?GetTargetDeviceId@CDevicesFlow@@UEAAJPEAPEAG@Z @ 0x18037DAA0 (-GetTargetDeviceId@CDevicesFlow@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180153A30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  if ( *a1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(&v6, a1);
    if ( v3 >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v3;
}
