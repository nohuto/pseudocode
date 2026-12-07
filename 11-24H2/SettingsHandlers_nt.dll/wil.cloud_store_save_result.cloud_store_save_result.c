/*
 * XREFs of ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z
 * Callers:
 *     ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$call_save@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$call_save@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$call_save@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ManifestBasedBackupRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

wil::cloud_store_save_result *__fastcall wil::cloud_store_save_result::cloud_store_save_result(
        wil::cloud_store_save_result *this,
        struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // edi
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // r9
  int v11; // ebx
  wil::cloud_store_save_result *result; // rax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v15; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  v6 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v7 = *(_QWORD *)a2;
  v15 = 0;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *, wil::cloud_store_save_result *))(v7 + 48))(
         a2,
         this);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      550LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8,
      v13);
  }
  v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *, int *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &v15);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      551LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      v13);
  }
  v11 = v15;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::GetImpl'::`2'::impl,
    1u,
    0,
    v10);
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        532LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)0x8000FFFFLL,
        v13);
    }
  }
  else
  {
    v6 = 0;
  }
  result = this;
  *((_DWORD *)this + 2) = v6;
  return result;
}
