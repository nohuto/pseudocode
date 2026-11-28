/*
 * XREFs of ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x18019FA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801A5644 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_IsOnlyWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1801A572C (-_IsOnlyWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA.c)
 *     ?GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801BD6F8 (-GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLastWebQueryResponse(CConnectedSearchShellService *this)
{
  HRESULT ActiveSRVImpressionData; // ebx
  __int64 *ppstm; // rbx
  struct CImpressionData *v5; // [rsp+30h] [rbp-D0h] BYREF
  void *pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+40h] [rbp-C0h]
  __int64 v8; // [rsp+48h] [rbp-B8h]
  IStream *pstm; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR TempFileName[264]; // [rsp+270h] [rbp+170h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v5);
  if ( ActiveSRVImpressionData >= 0 )
  {
    pv = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    v7 = -1LL;
    v8 = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetLastQueryResponse(v5, (unsigned __int16 **)&pv);
    if ( ActiveSRVImpressionData >= 0 )
    {
      if ( pv )
      {
        if ( *(_WORD *)pv )
        {
          if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsOnlyWhitespace(&pv) )
          {
            if ( GetTempPathW(0x104u, Buffer)
              || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
            {
              if ( GetTempFileNameW(Buffer, L"ConnectedSearch", 0, TempFileName)
                || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
              {
                pstm = 0LL;
                ppstm = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&pstm, &v10);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(ppstm);
                ActiveSRVImpressionData = SHCreateStreamOnFileEx(TempFileName, 1u, 0x80u, 0, 0LL, (IStream **)ppstm);
                if ( ActiveSRVImpressionData >= 0 )
                {
                  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pv);
                  ActiveSRVImpressionData = IStream_Write(pstm, pv, 2 * v7);
                }
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&pstm);
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  return (unsigned int)ActiveSRVImpressionData;
}
