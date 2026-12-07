/*
 * XREFs of _CAudioSessionManager::Disconnect_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CAudioSessionManager::Disconnect_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IProcessSubmixProxy>::~ComPtr<IProcessSubmixProxy>((__int64 *)(a2 + 80));
}
