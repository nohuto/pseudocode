/*
 * XREFs of ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801B8970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B8104 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x1801BFE90 (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801C0E04 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801D7B74 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z @ 0x1801D976C (-GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z @ 0x1801D97E8 (-GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9C1C (-GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedResponseIfAvailable(
        CUploadQueueManager **this,
        const WCHAR *a2,
        struct INamedPropertyStore *a3,
        struct IStream **a4)
{
  int ActiveSRVImpressionData; // edi
  __int64 *v9; // rbx
  struct IStream **v10; // rdx
  CImpressionData *v11; // rbx
  CConnectedSearchShellService *v12; // rcx
  CImpressionData *v14; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+38h] [rbp-8h]
  struct INamedPropertyStore *v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, struct IStream **); // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)(this - 13),
                              &v14);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v19 = 0LL;
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v19,
                       &v18);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v9);
    v10 = (struct IStream **)v9;
    v11 = v14;
    ActiveSRVImpressionData = CImpressionData::GetFirstPageResponse(v14, v10);
    if ( ActiveSRVImpressionData >= 0 && v19 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetQueryText(v11, &v15);
      if ( ActiveSRVImpressionData >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v15,
             a2,
             -1) == 2 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        ActiveSRVImpressionData = CImpressionData::GetFirstPageQueryParams(v11, &v18);
        if ( ActiveSRVImpressionData >= 0 && CConnectedSearchShellService::_AreQueryParamsSameAsCache(v12, a3, v18, 1) )
        {
          ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(this[49], 1);
          if ( ActiveSRVImpressionData >= 0 )
            ActiveSRVImpressionData = (**v19)(v19, &GUID_0000000c_0000_0000_c000_000000000046, a4);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)ActiveSRVImpressionData;
}
