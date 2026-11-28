/*
 * XREFs of ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801F6714
 * Callers:
 *     ??R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ @ 0x1801F8628 (--R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ.c)
 *     ??R_lambda_73e6b88a2a6028a57cffb0b98fd45f1c_@@QEAA@XZ @ 0x1801F8A58 (--R_lambda_73e6b88a2a6028a57cffb0b98fd45f1c_@@QEAA@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013E74 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800324AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801F568C (--$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-.c)
 */

_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettings>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    v5 = (_WORD *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v5 = *(_WORD **)a2;
    if ( !*v5 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6E3,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
    std::wstring::wstring(a1);
    std::wstring::wstring(a1 + 4);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettings>(a1 + 8);
  }
  else
  {
    std::wstring::wstring(a1, (__int64)&pszDefault);
    std::wstring::wstring(a1 + 4, (__int64)&pszDefault);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettings>(a1 + 8);
  }
  return a1;
}
