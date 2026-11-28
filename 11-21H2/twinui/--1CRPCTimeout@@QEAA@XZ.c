/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x180141324
 * Callers:
 *     _CKeyboardOcclusionMitigation::_MitigateWindow_::_1_::dtor$2 @ 0x1800DE6A9 (_CKeyboardOcclusionMitigation--_MitigateWindow_--_1_--dtor$2.c)
 *     __lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator()_::_1_::dtor$19 @ 0x18014BAF0 (__lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator()_--_1_--dtor$19.c)
 *     __lambda_693cf7a8560a6097b44f4a01dde8d13f_::operator()_::_1_::dtor$0 @ 0x18014BD59 (__lambda_693cf7a8560a6097b44f4a01dde8d13f_--operator()_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x18014F8D9 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x18014F8F1 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$2 @ 0x18014FAEA (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$2.c)
 *     _CAppBarTask::InternalResumeRT_::_1_::dtor$0 @ 0x1801FF303 (_CAppBarTask--InternalResumeRT_--_1_--dtor$0.c)
 *     __lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator()_::_1_::dtor$0 @ 0x180214654 (__lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x180214CF4 (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     _CKeyboardOcclusionMitigation::_RestorePreviousWindowState_::_1_::dtor$0 @ 0x18029E23E (_CKeyboardOcclusionMitigation--_RestorePreviousWindowState_--_1_--dtor$0.c)
 *     __lambda_f23464dc34e1e476ac4053c35c420903_::operator()_::_1_::dtor$2 @ 0x1802C4ED5 (__lambda_f23464dc34e1e476ac4053c35c420903_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
