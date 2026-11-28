/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_b755812b59c8b31ca6a4afba96e0070d_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivationErrorPopup@@AEBV_lambda_b755812b59c8b31ca6a4afba96e0070d_@@@Z @ 0x180165028
 * Callers:
 *     ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x180165FC0 (-CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18008D138 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$QueueTask@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_aab4d01c120961147de3671397991d49_@@@Z @ 0x1801647E4 (--$QueueTask@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CActivationErrorPopupHost,IActivationErrorPopup,_lambda_b755812b59c8b31ca6a4afba96e0070d_>(
        int a1,
        unsigned int a2,
        void **a3,
        __int64 a4)
{
  __int64 v7; // rcx
  unsigned int v8; // edx
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+60h] [rbp+20h] BYREF
  APTTYPE pAptType; // [rsp+70h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+78h] [rbp+38h] BYREF

  v13 = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v13 = 0;
  v11 = 0LL;
  v12[0] = a4;
  v12[1] = &v11;
  v12[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_aab4d01c120961147de3671397991d49_>(v7, v8, a2, (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&v11,
             &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80,
             a3);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
  return (unsigned int)v9;
}
