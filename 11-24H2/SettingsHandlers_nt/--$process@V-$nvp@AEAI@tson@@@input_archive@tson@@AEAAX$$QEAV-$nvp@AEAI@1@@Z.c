/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1801092C4
 * Callers:
 *     ??$process@V?$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V?$nvp@AEAG@2@V12@V?$nvp@AEAI@2@V?$nvp@AEAUstring_buffer_tag@tson@@@2@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@0@Z @ 0x180109328 (--$process@V-$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V-$nvp@AEAG@2@V12@V-$nvp@AEAI@2@V-$nvp@.c)
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V32@V32@V32@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V42@V42@V42@V32@V42@V42@V32@V32@V32@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@111$$QEAV?$nvp@AEAH@1@22222222122111$$QEAV?$nvp@AEAJ@1@@Z @ 0x18019095C (--$process@V-$nvp@AEAI@tson@@V12@V-$nvp@AEA_N@2@V32@V32@V32@V-$nvp@AEAH@2@V42@V42@V42@V42@V42@V4.c)
 *     ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEA_N@2@V32@V32@V32@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V42@V42@V42@V32@V42@V42@V32@V32@V32@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEA_N@1@111$$QEAV?$nvp@AEAH@1@22222222122111$$QEAV?$nvp@AEAJ@1@@Z @ 0x180190BFC (--$process@V-$nvp@AEAI@tson@@V-$nvp@AEA_N@2@V32@V32@V32@V-$nvp@AEAH@2@V42@V42@V42@V42@V42@V42@V4.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180192740 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinpu.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAI@2@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V52@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAH@1@22222$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@3$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801E4790 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAI@2@V-$nvp@AEAH@2@V42@V42@V42@V42@V42@V-$nvp@AEAV-$b.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801E4960 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Perso.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800DBEF4 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800DBF30 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800DD68C (-search@input_archive@tson@@AEAA_NXZ.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<unsigned int &>>(__int64 a1, __int64 a2)
{
  char v2; // r8
  _DWORD *v4; // rdi
  char result; // al

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  v4 = *(_DWORD **)(a2 + 16);
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    tson::input_archive::consume_expected_marker((tson::read_buffer **)a1);
    return tson::read_buffer::consume_n(*(tson::read_buffer **)a1, v4, 4uLL);
  }
  else
  {
    result = 0;
    *v4 = 0;
  }
  return result;
}
