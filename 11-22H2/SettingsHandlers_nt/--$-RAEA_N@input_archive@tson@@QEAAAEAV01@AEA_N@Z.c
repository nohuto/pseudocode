/*
 * XREFs of ??$?RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180136474
 * Callers:
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x180136BD0 (--$-RV-$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$load_nothrow@_N@tson@@YAXAEAVinput_archive@0@AEAV?$optional@_N@std@@@Z @ 0x18013A4A0 (--$load_nothrow@_N@tson@@YAXAEAVinput_archive@0@AEAV-$optional@_N@std@@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEAV?$optional@_N@std@@@2@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18013AE80 (--$process@V-$nvp@AEAG@tson@@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ??$process@V?$nvp@AEAW4InteractionType@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4InteractionType@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013B8B4 (--$process@V-$nvp@AEAW4InteractionType@@@tson@@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x18013BB44 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0000.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18013C388 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinpu.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180155058 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180159A90 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

tson::input_archive *__fastcall tson::input_archive::operator()<bool &>(tson::input_archive *a1, bool *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rax
  char v7; // cl
  bool v8; // al

  if ( !tson::input_archive::search(a1) )
  {
    v8 = 0;
    goto LABEL_6;
  }
  LOBYTE(v4) = 10;
  tson::input_archive::consume_expected_marker(a1, v4, 2147944029LL);
  v5 = *(_QWORD *)a1;
  v6 = *(char **)(*(_QWORD *)a1 + 8LL);
  if ( (unsigned __int64)v6 < *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
  {
    v7 = *v6;
    *(_QWORD *)(v5 + 8) = v6 + 1;
    v8 = v7 != 0;
LABEL_6:
    *a2 = v8;
    return a1;
  }
  *(_BYTE *)(v5 + 24) = 1;
  return a1;
}
