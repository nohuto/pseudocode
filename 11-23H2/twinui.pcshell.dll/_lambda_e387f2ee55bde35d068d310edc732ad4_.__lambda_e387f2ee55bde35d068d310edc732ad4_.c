/*
 * XREFs of _lambda_e387f2ee55bde35d068d310edc732ad4_::__lambda_e387f2ee55bde35d068d310edc732ad4_
 * Callers:
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_e7bc64b627cbb54866febc88068197a7___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e387f2ee55bde35d068d310edc732ad4___::_CTaskWrapper__lambda_e387f2ee55bde35d068d310edc732ad4___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_e387f2ee55bde35d068d310edc732ad4_::__lambda_e387f2ee55bde35d068d310edc732ad4_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(a1 + 3);
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
}
