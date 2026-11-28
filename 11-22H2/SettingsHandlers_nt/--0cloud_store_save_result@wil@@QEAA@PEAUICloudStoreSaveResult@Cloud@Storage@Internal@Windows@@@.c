/*
 * XREFs of ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800D80AC
 * Callers:
 *     ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D6E8C (--$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_result@1@AEB.c)
 *     ??$call_save@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C22D4 (--$call_save@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud.c)
 *     ??$call_save@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C2570 (--$call_save@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_sto.c)
 *     ??$call_save@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801CCC2C (--$call_save@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AVclou.c)
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801F50EC (--$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801F5390 (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180011974 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ManifestBasedBackupRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DAB8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ManifestBasedBackupRestore@@@details@wil@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

wil::cloud_store_save_result *__fastcall wil::cloud_store_save_result::cloud_store_save_result(
        wil::cloud_store_save_result *this,
        struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *a2)
{
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v2; // rsi
  int v4; // edi
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  wil::cloud_store_save_result *result; // rax
  unsigned int v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  v2 = a2;
  v4 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::GetImpl'::`2'::impl,
    a2);
  v5 = *(_QWORD *)v2;
  v12 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *, wil::cloud_store_save_result *))(v5 + 48))(
         v2,
         this);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      550LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      v10);
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *, int *))(*(_QWORD *)v2 + 64LL))(
         v2,
         &v12);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      551LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      v10);
  if ( v12 )
  {
    if ( v12 != 1 )
    {
      v9 = wil::verify_hresult<long>(0x8000FFFF);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        532LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)v9,
        v10);
    }
  }
  else
  {
    v4 = 0;
  }
  result = this;
  *((_DWORD *)this + 2) = v4;
  return result;
}
