/*
 * XREFs of ??$validate_cloud_store_data_reference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1803E6C80
 * Callers:
 *     ??R_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@QEAA@XZ @ 0x1800CF51C (--R_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@QEAA@XZ.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1803E81C0 (-Run@-$functor_wrapper_other@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@V-$cloud_store_data@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801472F4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1802286AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1802315B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$get_type_name_wide_string@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1803E5DC0 (--$get_type_name_wide_string@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v5 = (_WORD *)a2;
    else
      v5 = *(_WORD **)a2;
    if ( !*v5 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1763LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
    std::wstring::wstring(a1);
    std::wstring::wstring(a1 + 4);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::InkAndPen::InkPlatformSettings>(a1 + 8);
  }
  else
  {
    std::wstring::wstring(a1, (void *)&pszDefault);
    std::wstring::wstring(a1 + 4, (void *)&pszDefault);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::InkAndPen::InkPlatformSettings>(a1 + 8);
  }
  return a1;
}
