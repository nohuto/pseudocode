/*
 * XREFs of ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0DF@$$CBGAEBU_GUID@@@Z
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0ModalWindowExperienceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceManager,ModalWindowExperienceManager,unsigned short const (&)[53],_GUID const &>(
        ModalWindowExperienceManager **a1,
        char *a2,
        const struct _GUID *a3)
{
  ModalWindowExperienceManager *v6; // rax
  ModalWindowExperienceManager *v7; // rbx
  const char *v8; // r9
  volatile int *v9; // rdx
  int v10; // edi
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  ModalWindowExperienceManager *v14; // [rsp+50h] [rbp+8h] BYREF
  ModalWindowExperienceManager *v15; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (ModalWindowExperienceManager *)operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  v15 = v6;
  if ( !v6 )
  {
    v10 = -2147024882;
LABEL_11:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v14);
    return (unsigned int)v10;
  }
  v7 = ModalWindowExperienceManager::ModalWindowExperienceManager(v6);
  v15 = v7;
  v14 = 0LL;
  v10 = ModalWindowExperienceManager::RuntimeClassInitialize((void **)v7, a2, a3, v8);
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v15);
    goto LABEL_11;
  }
  if ( v7 )
  {
    v11 = *((_QWORD *)v7 + 29);
    while ( v11 >= 0 )
    {
      if ( (_DWORD)v11 != 0x7FFFFFFF )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 29, v11 + 1, v11);
        if ( v12 != v11 )
        {
          continue;
        }
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v11 + 16), v9);
  }
LABEL_8:
  *a1 = v7;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v15);
  return 0LL;
}
