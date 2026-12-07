/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7b9bb20de63676c11a357d9eb743a252_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??0ModalExperienceEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
        ModalExperienceEventArgs **a1,
        _QWORD *a2,
        unsigned int *a3,
        int *a4)
{
  ModalExperienceEventArgs *v8; // rax
  ModalExperienceEventArgs *v10; // rax
  ModalExperienceEventArgs *v11; // r9
  int v12; // r8d
  volatile int *v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  ModalExperienceEventArgs *v16; // [rsp+20h] [rbp-18h] BYREF
  ModalExperienceEventArgs *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (ModalExperienceEventArgs *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = ModalExperienceEventArgs::ModalExperienceEventArgs(v8);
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
          {
            continue;
          }
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v14 + 16), v13);
    }
LABEL_10:
    *a1 = v11;
    Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease((__int64 *)&v16);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v17);
    return 2147942414LL;
  }
}
