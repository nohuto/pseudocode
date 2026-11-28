/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_45cf722d3e94ecc5e0c307c5272a3adf____::_1_::dtor$5 @ 0x180261147
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x18005F510 (--1-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_45cf722d3e94ecc5e0c307c5272a3adf____::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 8;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    return wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
