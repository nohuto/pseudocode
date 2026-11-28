/*
 * XREFs of ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DD4E8
 * Callers:
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x180240A71 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 *     __lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__::_1_::dtor$2 @ 0x180240AE8 (__lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554fa__--_1_--dto.c)
 *     __lambda_2336408b976eac0df1e8ee331e93cd31_::operator()_::_1_::dtor$6 @ 0x180240B9C (__lambda_2336408b976eac0df1e8ee331e93cd31_--operator()_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork_::_1_::dtor$14 @ 0x180240C2A (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--DoGetValueAsyncWork_--_1_--dtor$14.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
