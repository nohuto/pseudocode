/*
 * XREFs of _lambda_825306615c33696f43f5a813d6c29089_::__lambda_825306615c33696f43f5a813d6c29089_
 * Callers:
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825306615c33696f43f5a813d6c29089___::_CTaskWrapper__lambda_825306615c33696f43f5a813d6c29089___
 * Callees:
 *     ??1OnPreloadInputAppActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_825306615c33696f43f5a813d6c29089_::__lambda_825306615c33696f43f5a813d6c29089_(__int64 *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::~OnPreloadInputAppActivity((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)(a1 + 2));
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
}
