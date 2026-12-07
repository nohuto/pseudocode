/*
 * XREFs of _TabletModePositioner::OnShellHookMessage_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall TabletModePositioner::OnShellHookMessage_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAppLayoutOperation>::~ComPtr<IAppLayoutOperation>((_QWORD *)(a2 + 40));
}
