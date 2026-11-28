/*
 * XREFs of ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802B4A48
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802BF1E0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     _ModalWindowExperienceManager::_OnViewEvent_::_1_::dtor$0 @ 0x1802BF48D (_ModalWindowExperienceManager--_OnViewEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802B6448 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 */

void __fastcall ModalExperienceManagerTelemetry::ViewChangeActivity::~ViewChangeActivity(
        ModalExperienceManagerTelemetry::ViewChangeActivity *this)
{
  *(_QWORD *)this = &ModalExperienceManagerTelemetry::ViewChangeActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
