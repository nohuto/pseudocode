/*
 * XREFs of ??$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803C1458
 * Callers:
 *     _lambda_bc8ae8f0c3698d97519da870b6478cba_::operator() @ 0x1803C16A4 (_lambda_bc8ae8f0c3698d97519da870b6478cba_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::Run @ 0x1803C1D10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<Windows::ApplicationModel::Activation::ISplashScreen>(
        CMarshaledInterface *this,
        void **a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, a2, 0);
}
