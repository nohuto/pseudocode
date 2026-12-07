/*
 * XREFs of _lambda_4b0775d64c2392808fe7dff402e255dc_::__lambda_4b0775d64c2392808fe7dff402e255dc_
 * Callers:
 *     ?OnInputAppRequestedShow@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@UViewOptions@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b0775d64c2392808fe7dff402e255dc___::_CTaskWrapper__lambda_4b0775d64c2392808fe7dff402e255dc___
 * Callees:
 *     ??1OnInputAppRequestedShowActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_4b0775d64c2392808fe7dff402e255dc_::__lambda_4b0775d64c2392808fe7dff402e255dc_(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::~OnInputAppRequestedShowActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued *)(a1 + 96));
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 80));
  std::vector<Geometry::CRect>::_Tidy(a1 + 56);
}
