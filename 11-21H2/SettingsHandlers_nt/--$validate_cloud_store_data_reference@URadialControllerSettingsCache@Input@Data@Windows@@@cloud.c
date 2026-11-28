/*
 * XREFs of ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801C0D38
 * Callers:
 *     ??R_lambda_efc40d300dc6b2a36772d18db03622fa_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1801C369C (--R_lambda_efc40d300dc6b2a36772d18db03622fa_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_4b7b34ef8ed139c0477b7a0d33e8a3fe_@@V?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801C6AD0 (-Run@-$functor_wrapper_other@AEAV_lambda_4b7b34ef8ed139c0477b7a0d33e8a3fe_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016CD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$get_type_name_wide_string@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801BEC90 (--$get_type_name_wide_string@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil.c)
 */

char **__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettingsCache>(
        char **a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v6 = a2;
    if ( a2[3] >= 8uLL )
      v6 = (_WORD *)*a2;
    if ( !*v6 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1587LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
    std::wstring::wstring(a1, (__int64)(a2 + 4));
    std::wstring::wstring(a1 + 4, (__int64)a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettingsCache>((__int64)(a1 + 8));
  }
  else
  {
    a1[2] = 0LL;
    a1[3] = (char *)7;
    *(_WORD *)a1 = 0;
    std::wstring::assign(a1, (void *)&pszDefault, 0LL);
    a1[6] = 0LL;
    a1[7] = (char *)7;
    *((_WORD *)a1 + 16) = 0;
    std::wstring::assign(a1 + 4, (void *)&pszDefault, 0LL);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettingsCache>((__int64)(a1 + 8));
  }
  return a1;
}
