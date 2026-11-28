/*
 * XREFs of ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0DF@$$CBGAEBU_GUID@@@Z @ 0x18002754C
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180027490 (-CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x180027630 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x180027B48 (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180084410 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceManager,ModalWindowExperienceManager,unsigned short const (&)[53],_GUID const &>(
        volatile signed __int64 **a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  ModalWindowExperienceManager *v6; // rax
  volatile signed __int64 *v7; // rdi
  volatile int *v8; // rdx
  int v9; // esi
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  void *v13; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (ModalWindowExperienceManager *)operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v7 = (volatile signed __int64 *)ModalWindowExperienceManager::ModalWindowExperienceManager(v6);
    v13 = (void *)v7;
    v9 = ModalWindowExperienceManager::RuntimeClassInitialize((ModalWindowExperienceManager *)v7, a2, a3);
    if ( v9 >= 0 )
    {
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
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
