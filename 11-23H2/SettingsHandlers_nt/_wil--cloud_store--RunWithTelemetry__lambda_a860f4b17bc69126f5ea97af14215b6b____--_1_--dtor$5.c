/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____::_1_::dtor$5 @ 0x1802767FD
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801F7E88 (--1-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(*(_QWORD *)(a2 + 64));
  }
}
