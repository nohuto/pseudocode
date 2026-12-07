/*
 * XREFs of ??$validate_cloud_store_data_reference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@@Z
 * Callers:
 *     ??R_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@QEAA@XZ
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??$get_type_name_wide_string@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    if ( a2[3] < 8uLL )
    {
      v6 = a2;
    }
    else
    {
      v6 = (_WORD *)*a2;
    }
    if ( !*v6 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1763LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
    }
    std::wstring::wstring(a1, a2 + 4);
    std::wstring::wstring(a1 + 4, a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::InkAndPen::InkPlatformSettings>(a1 + 8);
  }
  else
  {
    std::wstring::wstring(a1, (char *)&pszDefault);
    std::wstring::wstring(a1 + 4, (char *)&pszDefault);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::InkAndPen::InkPlatformSettings>(a1 + 8);
  }
  return a1;
}
