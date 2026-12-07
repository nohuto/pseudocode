/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z
 * Callers:
 *     ?CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
        _QWORD *a1,
        IUnknown **a2)
{
  CReadOnlyRandomAccessStream *v4; // rax
  int v5; // ebx
  CReadOnlyRandomAccessStream *v6; // rax
  IUnknown *v7; // rdx
  CReadOnlyRandomAccessStream *v9; // [rsp+30h] [rbp+8h] BYREF
  CReadOnlyRandomAccessStream *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach((__int64 *)&v9, (__int64)v6);
    v7 = *a2;
    v10 = 0LL;
    v5 = CReadOnlyRandomAccessStream::RuntimeClassInitialize(v9, v7);
    if ( v5 >= 0 )
    {
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
             (__int64)v9,
             &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
             a1);
      Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease((__int64 *)&v9);
      return (unsigned int)v5;
    }
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease((__int64 *)&v9);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v10);
  return (unsigned int)v5;
}
