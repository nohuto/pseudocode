/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 * Callers:
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z
 * Callees:
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
        CReadOnlyRandomAccessStream **a1,
        IUnknown **a2)
{
  CReadOnlyRandomAccessStream *v4; // rax
  HRESULT v5; // edi
  CReadOnlyRandomAccessStream *v6; // rax
  IUnknown *v7; // rdx
  CReadOnlyRandomAccessStream *v8; // rbx
  volatile int *v9; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  CReadOnlyRandomAccessStream *v13; // [rsp+30h] [rbp+8h] BYREF
  CReadOnlyRandomAccessStream *v14; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v14);
    return (unsigned int)v5;
  }
  v6 = CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach((__int64 *)&v13, (__int64)v6);
  v7 = *a2;
  v8 = v13;
  v14 = 0LL;
  v5 = CReadOnlyRandomAccessStream::RuntimeClassInitialize(v13, v7);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease((__int64 *)&v13);
    goto LABEL_5;
  }
  if ( v8 )
  {
    v11 = *((_QWORD *)v8 + 10);
    while ( v11 >= 0 )
    {
      if ( (_DWORD)v11 != 0x7FFFFFFF )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 10, v11 + 1, v11);
        if ( v12 != v11 )
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v11 + 16), v9);
LABEL_13:
    v8 = v13;
  }
  *a1 = v8;
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease((__int64 *)&v13);
  return 0LL;
}
