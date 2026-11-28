/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x1801728B4
 * Callers:
 *     _CKeyboardOcclusionMitigation::_MitigateWindow_::_1_::dtor$2 @ 0x1800F9B12 (_CKeyboardOcclusionMitigation--_MitigateWindow_--_1_--dtor$2.c)
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$19 @ 0x18017D735 (__lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator()_--_1_--dtor$19.c)
 *     __lambda_be142150a808a807fd716c564c95ad45_::operator()_::_1_::dtor$0 @ 0x18017D8C5 (__lambda_be142150a808a807fd716c564c95ad45_--operator()_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x180180EA2 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x180180EBA (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$2 @ 0x1801810BD (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$2.c)
 *     _CAppBarTask::InternalResumeRT_::_1_::dtor$0 @ 0x18021A4D3 (_CAppBarTask--InternalResumeRT_--_1_--dtor$0.c)
 *     __lambda_4832b4d1665146efa32a4ac58052b304_::operator()_::_1_::dtor$0 @ 0x18024BD88 (__lambda_4832b4d1665146efa32a4ac58052b304_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x18024CDF8 (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     _CKeyboardOcclusionMitigation::_RestorePreviousWindowState_::_1_::dtor$0 @ 0x1802B7D78 (_CKeyboardOcclusionMitigation--_RestorePreviousWindowState_--_1_--dtor$0.c)
 *     __lambda_f23464dc34e1e476ac4053c35c420903_::operator()_::_1_::dtor$2 @ 0x1802DC8CD (__lambda_f23464dc34e1e476ac4053c35c420903_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
