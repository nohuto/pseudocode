/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z @ 0x180172B34
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007941C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18010F098 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x180172F24 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x18017CE40 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 *     _lambda_be142150a808a807fd716c564c95ad45_::operator() @ 0x18017DD6C (_lambda_be142150a808a807fd716c564c95ad45_--operator().c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180180D50 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180181480 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x18021A960 (-InternalResumeRT@CAppBarTask@@UEAAJXZ.c)
 *     _lambda_4832b4d1665146efa32a4ac58052b304_::operator() @ 0x18024C240 (_lambda_4832b4d1665146efa32a4ac58052b304_--operator().c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x18024D2C8 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     _lambda_6eab39e0427116890dd69836188b7bb2_::operator() @ 0x180298128 (_lambda_6eab39e0427116890dd69836188b7bb2_--operator().c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x1802B8078 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 *     _lambda_f23464dc34e1e476ac4053c35c420903_::operator() @ 0x1802DCD38 (_lambda_f23464dc34e1e476ac4053c35c420903_--operator().c)
 *     ??R_lambda_a95fec8a84d9c093855208333b00377e_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x18035F63C (--R_lambda_a95fec8a84d9c093855208333b00377e_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ??R_lambda_aec159daf75c9a566e43618f77172940_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x18035F6B0 (--R_lambda_aec159daf75c9a566e43618f77172940_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x1803685C0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--InternalR.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x18037EC2C (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x18038CF50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___--Run.c)
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1801734F0 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 */

CRPCTimeout *__fastcall CRPCTimeout::CRPCTimeout(_QWORD *Parameter, DWORD DueTime)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[2] = 0LL;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  *((_DWORD *)Parameter + 2) = -2147467259;
  CBaseRPCTimeout::Arm(Parameter, DueTime);
  return (CRPCTimeout *)Parameter;
}
