/*
 * XREFs of ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0DF@$$CBGAEBU_GUID@@@Z @ 0x18001654C
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016490 (-CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x180016614 (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x180016C28 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A8E4 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceManager,ModalWindowExperienceManager,unsigned short const (&)[53],_GUID const &>(
        volatile signed __int64 **a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  ModalWindowExperienceManager *v6; // rax
  volatile signed __int64 *v7; // rbx
  volatile int *v8; // rdx
  int v9; // edi
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  ModalWindowExperienceManager *v13; // [rsp+50h] [rbp+8h] BYREF
  void *v14; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (ModalWindowExperienceManager *)operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  v14 = v6;
  if ( !v6 )
  {
    v9 = -2147024882;
LABEL_11:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
    return (unsigned int)v9;
  }
  v7 = (volatile signed __int64 *)ModalWindowExperienceManager::ModalWindowExperienceManager(v6);
  v14 = (void *)v7;
  v13 = 0LL;
  v9 = ModalWindowExperienceManager::RuntimeClassInitialize((ModalWindowExperienceManager *)v7, a2, a3);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v14);
    goto LABEL_11;
  }
  if ( v7 )
  {
    v10 = *((_QWORD *)v7 + 29);
    while ( v10 >= 0 )
    {
      if ( (_DWORD)v10 != 0x7FFFFFFF )
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange64(v7 + 29, v10 + 1, v10);
        if ( v11 != v10 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v10 + 16), v8);
  }
LABEL_8:
  *a1 = v7;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v14);
  return 0LL;
}
