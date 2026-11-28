/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0____::_1_::dtor$5 @ 0x180275348
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@XZ @ 0x1800D838C (--1-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0____::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 8;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    return wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>::~cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
