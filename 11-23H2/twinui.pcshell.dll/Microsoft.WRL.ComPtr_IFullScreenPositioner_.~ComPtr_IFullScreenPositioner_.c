/*
 * XREFs of ??1?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_7bcbf056061a51ef99db996275205d7a_::operator()_::_1_::dtor$1
 *     __lambda_c306e9f60182553b56e58ad695426938_::operator()_::_1_::dtor$1
 *     _TabletModeViewManager::StartSwipeHelper_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IFullScreenPositioner>::~ComPtr<IFullScreenPositioner>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IFullScreenPositioner>::InternalRelease(a1);
}
