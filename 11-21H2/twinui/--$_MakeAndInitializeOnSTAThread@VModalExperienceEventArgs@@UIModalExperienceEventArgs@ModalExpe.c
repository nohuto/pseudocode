/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@V_lambda_b3b62708e6349d3f48386fe909b6ba5a_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIModalExperienceEventArgs@ModalExperience@Shell@12@AEBV_lambda_b3b62708e6349d3f48386fe909b6ba5a_@@@Z @ 0x1802B3348
 * Callers:
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802BEC34 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180099E38 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$QueueTask@V_lambda_7b9bb20de63676c11a357d9eb743a252_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_7b9bb20de63676c11a357d9eb743a252_@@@Z @ 0x1802B2C58 (--$QueueTask@V_lambda_7b9bb20de63676c11a357d9eb743a252_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ModalExperienceEventArgs,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,_lambda_b3b62708e6349d3f48386fe909b6ba5a_>(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  int v9; // ebx
  _QWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v13 = 0;
  v15 = 0LL;
  v11[0] = a4;
  v11[1] = &v15;
  v11[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_7b9bb20de63676c11a357d9eb743a252_>(v6, v8, v7, (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&v15,
             &GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0,
             a3);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
  return (unsigned int)v9;
}
