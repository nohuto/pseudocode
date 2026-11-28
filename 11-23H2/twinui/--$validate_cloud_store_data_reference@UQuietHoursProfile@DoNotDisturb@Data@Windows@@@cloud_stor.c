/*
 * XREFs of ??$validate_cloud_store_data_reference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800CDA94
 * Callers:
 *     ??R_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_@@QEAA@XZ @ 0x1800CED18 (--R_lambda_a6a564a92764eeadaa6dfbc74b1ef66e_@@QEAA@XZ.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_79db3d5f02a275cb641a6fec99b29446_@@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0740 (-Run@-$functor_wrapper_other@AEAV_lambda_79db3d5f02a275cb641a6fec99b29446_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??$get_type_name_wide_string@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800CB54C (--$get_type_name_wide_string@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180146DA4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18022813C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180231048 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursProfile>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v6 = (_WORD *)a2;
    else
      v6 = *(_WORD **)a2;
    if ( !*v6 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6E3,
        (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
    std::wstring::wstring(a1, a2 + 32);
    std::wstring::wstring(a1 + 32, a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietHoursProfile>(a1 + 64);
  }
  else
  {
    std::wstring::wstring(a1);
    std::wstring::wstring(a1 + 32);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietHoursProfile>(a1 + 64);
  }
  return a1;
}
