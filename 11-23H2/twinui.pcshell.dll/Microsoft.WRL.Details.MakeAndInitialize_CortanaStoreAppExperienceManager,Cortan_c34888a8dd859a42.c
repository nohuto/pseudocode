/*
 * XREFs of ??$MakeAndInitialize@VCortanaStoreAppExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCortanaStoreAppExperienceManager@@@Z
 * Callers:
 *     ?CreateInstance@CortanaStoreAppExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CortanaStoreAppExperienceManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@VCortanaStoreAppExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CortanaStoreAppExperienceManager@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CortanaStoreAppExperienceManager,CortanaStoreAppExperienceManager,>(
        CortanaStoreAppExperienceManager **a1)
{
  CortanaStoreAppExperienceManager *v2; // rax
  CortanaStoreAppExperienceManager *v3; // rdi
  volatile int *v4; // rdx
  int v5; // esi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  CortanaStoreAppExperienceManager *v9; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CortanaStoreAppExperienceManager *)operator new(400LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CortanaStoreAppExperienceManager::CortanaStoreAppExperienceManager(v2);
    v9 = v3;
    v5 = CortanaStoreAppExperienceManager::RuntimeClassInitialize((volatile int **)v3);
    if ( v5 >= 0 )
    {
      if ( v3 )
      {
        v6 = *((_QWORD *)v3 + 20);
        while ( v6 >= 0 )
        {
          if ( (_DWORD)v6 != 0x7FFFFFFF )
          {
            v7 = v6;
            v6 = _InterlockedCompareExchange64((volatile signed __int64 *)v3 + 20, v6 + 1, v6);
            if ( v7 != v6 )
            {
              continue;
            }
          }
          goto LABEL_8;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v6 + 16), v4);
      }
LABEL_8:
      *a1 = v3;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CortanaStoreAppExperienceManager>::InternalRelease((__int64 *)&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
