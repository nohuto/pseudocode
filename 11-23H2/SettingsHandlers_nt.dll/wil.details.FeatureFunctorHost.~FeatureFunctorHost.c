/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_18fae000250827a6e8d8eabec10ccf9e____::_1_::dtor$9
 *     _wil::cloud_store::RunWithTelemetry__lambda_73e6b88a2a6028a57cffb0b98fd45f1c____::_1_::dtor$9
 *     _wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____::_1_::dtor$6
 *     _wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
  }
}
