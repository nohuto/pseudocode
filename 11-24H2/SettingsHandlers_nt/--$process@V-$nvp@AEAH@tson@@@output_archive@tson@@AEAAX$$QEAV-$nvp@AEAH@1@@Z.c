/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801904C0
 * Callers:
 *     ??$process@V?$nvp@AEAH@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEA_N@2@V12@V12@V32@V32@V32@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@00000000$$QEAV?$nvp@AEA_N@1@00111$$QEAV?$nvp@AEAJ@1@@Z @ 0x180190518 (--$process@V-$nvp@AEAH@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEA_N@2@V12@V12@V32@V32@V32@.c)
 *     ??$process@V?$nvp@AEAH@tson@@V12@V12@V12@V12@V?$nvp@AEA_N@2@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0000$$QEAV?$nvp@AEA_N@1@11$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180190624 (--$process@V-$nvp@AEAH@tson@@V12@V12@V12@V12@V-$nvp@AEA_N@2@V32@V32@V-$nvp@AEAV-$basic_string@GU.c)
 *     ??$process@V?$nvp@AEAH@tson@@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAG@2@V52@V52@V52@V52@V52@V52@V52@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V62@V?$nvp@AEA_N@2@V72@V72@V72@V72@V72@V72@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@3333333$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@4$$QEAV?$nvp@AEA_N@1@555555@Z @ 0x18019082C (--$process@V-$nvp@AEAH@tson@@V-$nvp@AEAW4AppInstallType@InstallControl@Preview@Stor_ea_18019082C.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801932C4 (--$serialize@Voutput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180193538 (--$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_ar.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_SettingsStoreAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180193C44 (--$serialize@Voutput_archive@tson@@@_tip_SettingsStoreAppInstallerTest@@QEAAXAEAVoutput_archive@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAI@2@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V52@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAH@1@22222$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@3$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801E4878 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAI@2@V-$nvp@AEAH@2@V42@V42@V42@V42@V42@V_ea_1801E4878.c)
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800DCDDC (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800DDF48 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<int &>>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  char result; // al
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  v5 = *(_DWORD *)a2[2];
  result = tson::output_archive::write_type((tson::write_buffer **)a1, v5 == 0, 15);
  if ( result )
    return tson::write_buffer::push_back(*(void ***)(a1 + 144), &v5, 4uLL);
  return result;
}
