/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a____::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 */

void __fastcall wil::cloud_store::RunWithTelemetry__lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a____::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(*(Windows::Data::Notifications::QuietHoursProfile **)(a2 + 64));
  }
}
