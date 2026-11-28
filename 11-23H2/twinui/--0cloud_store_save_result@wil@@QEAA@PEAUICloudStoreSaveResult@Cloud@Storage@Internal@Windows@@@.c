/*
 * XREFs of ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1803E6B44
 * Callers:
 *     ??$call_save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CAB8C (--$call_save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 *     ??$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CAEA4 (--$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store.c)
 *     ??$call_save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CB1BC (--$call_save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_r.c)
 *     ??$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E56C8 (--$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::InternalSaveStatusToWilCloudDataStatus @ 0x1800CF1EC (wil--InternalSaveStatusToWilCloudDataStatus.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ManifestBasedBackupRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D033C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ManifestBasedBackupRestore@@@details@wil@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

wil::cloud_store_save_result *__fastcall wil::cloud_store_save_result::cloud_store_save_result(
        wil::cloud_store_save_result *this,
        struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rax
  int v7; // eax
  int v8; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = *(_QWORD *)a2;
  v12 = 0;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *, wil::cloud_store_save_result *))(v6 + 48))(
         a2,
         this);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x226,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      v10);
  v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *, int *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &v12);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x227,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8,
      v10);
  *((_DWORD *)this + 2) = wil::InternalSaveStatusToWilCloudDataStatus(v12);
  return this;
}
