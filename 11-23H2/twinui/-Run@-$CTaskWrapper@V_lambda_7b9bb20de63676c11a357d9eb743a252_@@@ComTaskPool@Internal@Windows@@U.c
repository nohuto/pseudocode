/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_7b9bb20de63676c11a357d9eb743a252_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802D2D30
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x180156750 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@PEAVAgileRef@01@@Z @ 0x1802CB2F4 (--$AsAgile@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@YA.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1802CC194 (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D0F20 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7b9bb20de63676c11a357d9eb743a252_>::Run(
        __int64 a1)
{
  __int64 v1; // rax
  int *v3; // rbx
  unsigned int *v4; // rdi
  _QWORD *v5; // rsi
  __int64 *v6; // rax
  IUnknown *pUnk; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  pUnk = 0LL;
  v3 = *(int **)(v1 + 16);
  v4 = *(unsigned int **)(v1 + 8);
  v5 = *(_QWORD **)v1;
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease((__int64 *)&pUnk);
  **(_DWORD **)(a1 + 32) = Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
                             (ModalExperienceEventArgs **)&pUnk,
                             v5,
                             v4,
                             v3);
  if ( **(int **)(a1 + 32) >= 0 )
  {
    v9 = *(__int64 **)(a1 + 24);
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v9);
    **(_DWORD **)(a1 + 32) = Microsoft::WRL::AsAgile<Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs>(
                               pUnk,
                               (IAgileReference **)v6);
  }
  return Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease((__int64 *)&pUnk);
}
