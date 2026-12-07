/*
 * XREFs of ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z
 *     ??$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CActionExecutionBroker::RuntimeClassInitialize(CActionExecutionBroker *this)
{
  __int64 *v1; // rbx
  __int64 result; // rax

  v1 = (__int64 *)((char *)this + 160);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 20);
  result = Microsoft::WRL::Details::MakeAndInitialize<CMainWindowHandler,Windows::ApplicationModel::Actions::IActionHandler,>(v1);
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
    return Microsoft::WRL::Details::MakeAndInitialize<CHostedFlyoutHandler,Windows::ApplicationModel::Actions::IActionHandler,>((__int64 *)this + 21);
  }
  return result;
}
