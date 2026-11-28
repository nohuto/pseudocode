/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d04e3db6859e950de4e47c96a996fe3___::_scalar_deleting_destructor_ @ 0x18022F5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x18022EEFC (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d04e3db6859e950de4e47c96a996fe3___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
