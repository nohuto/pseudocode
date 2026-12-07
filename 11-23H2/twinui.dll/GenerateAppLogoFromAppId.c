/*
 * XREFs of ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z
 * Callers:
 *     ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GenerateAppLogoFromAppId(
        PCWSTR pszItem,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a2)
{
  __int64 v4; // rdx
  int StreamFromSharedBitmap; // ebx
  int v6; // eax
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, __int64, __int64, __int64 *); // rdi
  __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]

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
    v14 = 0LL;
    v6 = ScaleRelativePixelsForDevice(1LL, v4);
    v7 = ppv;
    LODWORD(v12) = v6;
    HIDWORD(v12) = v6;
    v8 = *(__int64 (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    StreamFromSharedBitmap = v8(v7, v12, 40LL, &v14);
    if ( StreamFromSharedBitmap >= 0 )
    {
      v12 = 0LL;
      v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                         (__int64)&v12,
                         &v16);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v9);
      StreamFromSharedBitmap = GetStreamFromSharedBitmap(v14, v10, &v13);
      if ( StreamFromSharedBitmap >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        StreamFromSharedBitmap = CreateRandomAccessStreamOverStream(
                                   v12,
                                   0LL,
                                   (__int64)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   (__int64)&v13);
        if ( StreamFromSharedBitmap >= 0 )
        {
          v16 = 0LL;
          v18 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Storage.Streams.RandomAccessStreamReference",
            0x34u,
            0x33u);
          StreamFromSharedBitmap = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                                     v18,
                                     &v16);
          if ( StreamFromSharedBitmap >= 0 )
          {
            StreamFromSharedBitmap = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IRandomAccessStreamReference **))(*(_QWORD *)v16 + 64LL))(
                                       v16,
                                       v13,
                                       a2);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamFromSharedBitmap;
}
