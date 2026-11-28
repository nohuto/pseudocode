/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1802CC704
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7b9bb20de63676c11a357d9eb743a252_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802D32A0 (-Run@-$CTaskWrapper@V_lambda_7b9bb20de63676c11a357d9eb743a252_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ModalExperienceEventArgs@@QEAA@XZ @ 0x1802CDA4C (--0ModalExperienceEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D1490 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
        ModalExperienceEventArgs **a1,
        _QWORD *a2,
        unsigned int *a3,
        int *a4)
{
  void *v8; // rax
  ModalExperienceEventArgs *v10; // rax
  ModalExperienceEventArgs *v11; // r9
  int v12; // r8d
  volatile int *v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  ModalExperienceEventArgs *v16; // [rsp+20h] [rbp-18h] BYREF
  void *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = ModalExperienceEventArgs::ModalExperienceEventArgs((ModalExperienceEventArgs *)v8);
    v11 = v10;
    v12 = *a4;
    v13 = (volatile int *)*a3;
    *((_QWORD *)v10 + 9) = *a2;
    *((_DWORD *)v10 + 20) = (_DWORD)v13;
    *((_DWORD *)v10 + 16) = v12;
    v16 = v10;
    if ( v10 )
    {
      v14 = *((_QWORD *)v10 + 7);
      while ( v14 >= 0 )
      {
        if ( (_DWORD)v14 != 0x7FFFFFFF )
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 7, v14 + 1, v14);
          if ( v15 != v14 )
            continue;
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v14 + 16), v13);
    }
LABEL_10:
    *a1 = v11;
    Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&v16);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v17);
    return 2147942414LL;
  }
}
