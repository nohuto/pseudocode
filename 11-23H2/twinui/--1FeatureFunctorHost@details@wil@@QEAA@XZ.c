/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800A5C94
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__&__::_1_::dtor$1 @ 0x1800C78C3 (_wil--details--RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__-__--_1_--dtor$1.c)
 *     _wil::details::RunFeatureDispatch__lambda_66888a197600b708b2c114d0674b3bfb__&__::_1_::dtor$1 @ 0x1800C79A0 (_wil--details--RunFeatureDispatch__lambda_66888a197600b708b2c114d0674b3bfb__-__--_1_--dtor$1.c)
 *     _wil::details::RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631__&__::_1_::dtor$1 @ 0x1800C7A7C (_wil--details--RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631__-__--_1_--dtor$1.c)
 *     _wil::details::RunFeatureDispatch__lambda_debcb0026eff91acc619fff51beac2d1__&__::_1_::dtor$1 @ 0x1800C7B63 (_wil--details--RunFeatureDispatch__lambda_debcb0026eff91acc619fff51beac2d1__-__--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_1a7fa29220fb68799c4f58d5bbb971c0____::_1_::dtor$7 @ 0x1800C7C93 (_wil--cloud_store--RunWithTelemetry__lambda_1a7fa29220fb68799c4f58d5bbb971c0____--_1_--dtor$7.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_4b0cf92e9c196f6155c2274c4fef5b26____::_1_::dtor$0 @ 0x1800C7DFE (_wil--cloud_store--RunWithTelemetry__lambda_4b0cf92e9c196f6155c2274c4fef5b26____--_1_--dtor$0.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_777f89f92da7e9b2dd922de265b48876____::_1_::dtor$0 @ 0x1800C7F66 (_wil--cloud_store--RunWithTelemetry__lambda_777f89f92da7e9b2dd922de265b48876____--_1_--dtor$0.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a6a564a92764eeadaa6dfbc74b1ef66e____::_1_::dtor$0 @ 0x1800C80CE (_wil--cloud_store--RunWithTelemetry__lambda_a6a564a92764eeadaa6dfbc74b1ef66e____--_1_--dtor$0.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a____::_1_::dtor$7 @ 0x1800C81FB (_wil--cloud_store--RunWithTelemetry__lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a____--_1_--dtor$7.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f____::_1_::dtor$0 @ 0x1800C82B6 (_wil--cloud_store--RunWithTelemetry__lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f____--_1_--dtor$0.c)
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_1_::dtor$0 @ 0x1800F7DE2 (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::DestroyExperienceView_::_1_::dtor$0 @ 0x180233ED9 (_CPenWorkspaceExperienceManager--DestroyExperienceView_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::OnViewCreated_::_1_::dtor$0 @ 0x1802378CB (_CPenWorkspaceExperienceManager--OnViewCreated_--_1_--dtor$0.c)
 *     _wil::details::RunFeatureDispatch__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe__&__::_1_::dtor$1 @ 0x1803E4994 (_wil--details--RunFeatureDispatch__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe__-__--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_2cebb461b2205d835f707073c5894180____::_1_::dtor$7 @ 0x1803E4AD2 (_wil--cloud_store--RunWithTelemetry__lambda_2cebb461b2205d835f707073c5894180____--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
