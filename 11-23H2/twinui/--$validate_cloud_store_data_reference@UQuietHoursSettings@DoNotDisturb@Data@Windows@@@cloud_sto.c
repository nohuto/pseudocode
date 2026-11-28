/*
 * XREFs of ??$validate_cloud_store_data_reference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800CDC5C
 * Callers:
 *     ??R_lambda_777f89f92da7e9b2dd922de265b48876_@@QEAA@XZ @ 0x1800CEB94 (--R_lambda_777f89f92da7e9b2dd922de265b48876_@@QEAA@XZ.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0640 (-Run@-$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??$get_type_name_wide_string@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800CB64C (--$get_type_name_wide_string@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180146DA4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18022813C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180231048 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursSettings>(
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
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietHoursSettings>(a1 + 64);
  }
  else
  {
    std::wstring::wstring(a1);
    std::wstring::wstring(a1 + 32);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietHoursSettings>(a1 + 64);
  }
  return a1;
}
