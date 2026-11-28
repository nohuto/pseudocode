/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1801593E0
 * Callers:
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x18015BD9C (-CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x18015A32C (--0CReadOnlyRandomAccessStream@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z @ 0x18015B504 (-Attach@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStr.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x18015D9B4 (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18015EA34 (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storag.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
        CReadOnlyRandomAccessStream **a1,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  void *v4; // rax
  int v5; // edi
  CReadOnlyRandomAccessStream *v6; // rax
  struct Windows::Storage::Streams::IRandomAccessStream *v7; // rdx
  CReadOnlyRandomAccessStream *v8; // rbx
  volatile int *v9; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  CReadOnlyRandomAccessStream *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
    return (unsigned int)v5;
  }
  v6 = CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream((CReadOnlyRandomAccessStream *)v4);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach(&v13, v6);
  v7 = *a2;
  v8 = v13;
  v14 = 0LL;
  v5 = CReadOnlyRandomAccessStream::RuntimeClassInitialize(v13, v7);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&v13);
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
          continue;
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v11 + 16), v9);
LABEL_13:
    v8 = v13;
  }
  *a1 = v8;
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&v13);
  return 0LL;
}
