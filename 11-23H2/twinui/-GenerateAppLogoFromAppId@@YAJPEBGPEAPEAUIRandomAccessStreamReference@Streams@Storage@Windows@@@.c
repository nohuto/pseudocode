/*
 * XREFs of ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18037783C
 * Callers:
 *     ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803733F0 (-GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Strea.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180159218 (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180377F8C (-GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GU.c)
 */

__int64 __fastcall GenerateAppLogoFromAppId(
        PCWSTR pszItem,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a2)
{
  int StreamFromSharedBitmap; // ebx
  void *v5; // rbx
  int v6; // eax
  __int64 (__fastcall *v7)(void *, __int64, __int64, __int64 *); // rdi
  __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  StreamFromSharedBitmap = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             pszItem,
                             &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
                             &ppv);
  if ( StreamFromSharedBitmap >= 0 )
  {
    v13 = 0LL;
    ScaleRelativePixelsForDevice(1LL);
    v5 = ppv;
    LODWORD(v11) = v6;
    HIDWORD(v11) = v6;
    v7 = *(__int64 (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    StreamFromSharedBitmap = v7(v5, v11, 40LL, &v13);
    if ( StreamFromSharedBitmap >= 0 )
    {
      v11 = 0LL;
      v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                         (__int64)&v11,
                         &v15);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v8);
      StreamFromSharedBitmap = GetStreamFromSharedBitmap(v13, v9, &v12);
      if ( StreamFromSharedBitmap >= 0 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        StreamFromSharedBitmap = CreateRandomAccessStreamOverStream(
                                   v11,
                                   0LL,
                                   &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   &v12);
        if ( StreamFromSharedBitmap >= 0 )
        {
          v15 = 0LL;
          v17 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Storage.Streams.RandomAccessStreamReference",
            0x34u,
            0x33u);
          StreamFromSharedBitmap = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                                     v17,
                                     &v15);
          if ( StreamFromSharedBitmap >= 0 )
            StreamFromSharedBitmap = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IRandomAccessStreamReference **))(*(_QWORD *)v15 + 64LL))(
                                       v15,
                                       v12,
                                       a2);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamFromSharedBitmap;
}
