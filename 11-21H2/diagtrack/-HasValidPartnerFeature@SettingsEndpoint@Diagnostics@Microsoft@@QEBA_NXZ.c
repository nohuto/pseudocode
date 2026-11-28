/*
 * XREFs of ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18014D7CC
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180151770 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801B831C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014D83C (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int128 v1; // rax
  _QWORD *v2; // rax
  bool v3; // cf
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&v1 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    *(_QWORD *)&v1 = *(_QWORD *)v1;
  *((_QWORD *)&v1 + 1) = *((_QWORD *)this + 19);
  v6 = v1;
  v2 = (_QWORD *)((char *)this + 104);
  v3 = *((_QWORD *)this + 16) < 8uLL;
  v4 = *((_QWORD *)this + 15);
  if ( !v3 )
    v2 = (_QWORD *)*v2;
  v7[1] = v4;
  v7[0] = v2;
  return Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(v7, &v6);
}
