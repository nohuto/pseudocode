/*
 * XREFs of ??$load@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z @ 0x1803E5ED0
 * Callers:
 *     ?GetShellHandwritingStatus@CloudDataStoreMigratorEvents@@UEAAJPEAH@Z @ 0x1803E7A40 (-GetShellHandwritingStatus@CloudDataStoreMigratorEvents@@UEAAJPEAH@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8B0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$load_internal@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UShellHandwriting@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E602C (--$load_internal@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$clou.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load<Windows::Data::Input::InkAndPen::ShellHandwriting>(
        int a1,
        __int64 a2,
        int a3)
{
  int v6; // r9d
  void *Src[4]; // [rsp+40h] [rbp-48h] BYREF

  std::string::string(Src, &byte_180495107);
  wil::cloud_store::load_internal<Windows::Data::Input::InkAndPen::ShellHandwriting>(a1, a2, a3, v6, Src);
  std::string::_Tidy(Src, 1, 0LL);
  return a2;
}
