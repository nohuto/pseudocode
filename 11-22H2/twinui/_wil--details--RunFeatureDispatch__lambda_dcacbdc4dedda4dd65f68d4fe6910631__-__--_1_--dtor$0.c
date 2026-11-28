/*
 * XREFs of _wil::details::RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631__&__::_1_::dtor$0 @ 0x1800C80D2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE8AC (--1-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>(*(_QWORD *)(a2 + 128));
  }
  return result;
}
