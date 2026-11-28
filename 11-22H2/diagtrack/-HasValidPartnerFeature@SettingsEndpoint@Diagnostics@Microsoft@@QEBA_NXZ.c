/*
 * XREFs of ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180106D20
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801BD96C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C43A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180106D98 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  char *v1; // rdx
  char **v2; // rax
  bool v3; // cf
  char *v4; // rcx
  char *v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v1 = (char *)*((_QWORD *)this + 17);
  v7[1] = *((_QWORD *)this + 19);
  v2 = (char **)((char *)this + 104);
  v3 = *((_QWORD *)this + 16) < 8uLL;
  v4 = (char *)this + 104;
  v7[0] = v1;
  if ( !v3 )
    v4 = *v2;
  v5 = v2[2];
  v8[0] = v4;
  v8[1] = v5;
  return Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(v8, v7);
}
