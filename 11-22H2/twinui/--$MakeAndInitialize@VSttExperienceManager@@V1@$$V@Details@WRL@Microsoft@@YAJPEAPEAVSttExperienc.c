/*
 * XREFs of ??$MakeAndInitialize@VSttExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManager@@@Z @ 0x18007A83C
 * Callers:
 *     ?CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A790 (-CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180071610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180071610.c)
 *     ??0SttExperienceManager@@QEAA@XZ @ 0x18007A8FC (--0SttExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ @ 0x18007AB70 (-RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VSttExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1803C952C (--1-$ComPtr@VSttExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SttExperienceManager,SttExperienceManager,>(
        volatile signed __int64 **a1)
{
  SttExperienceManager *v2; // rax
  volatile signed __int64 *v3; // rbx
  volatile int *v4; // rdx
  int v5; // edi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  SttExperienceManager *v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (SttExperienceManager *)operator new(0x1C8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  v10 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_13:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return (unsigned int)v5;
  }
  v3 = (volatile signed __int64 *)SttExperienceManager::SttExperienceManager(v2);
  v10 = (void *)v3;
  v9 = 0LL;
  v5 = SttExperienceManager::RuntimeClassInitialize((SttExperienceManager *)v3);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<SttExperienceManager>::~ComPtr<SttExperienceManager>(&v10);
    goto LABEL_13;
  }
  if ( v3 )
  {
    v6 = *((_QWORD *)v3 + 22);
    while ( v6 >= 0 )
    {
      if ( (_DWORD)v6 != 0x7FFFFFFF )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64(v3 + 22, v6 + 1, v6);
        if ( v7 != v6 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v6 + 16), v4);
  }
LABEL_8:
  *a1 = v3;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Release((__int64)v3);
  return 0LL;
}
