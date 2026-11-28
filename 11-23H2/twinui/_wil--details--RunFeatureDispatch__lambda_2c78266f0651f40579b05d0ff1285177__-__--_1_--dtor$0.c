/*
 * XREFs of _wil::details::RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__&__::_1_::dtor$0 @ 0x1800C7899
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE258 (--1-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>(*(_QWORD *)(a2 + 128));
  }
  return result;
}
