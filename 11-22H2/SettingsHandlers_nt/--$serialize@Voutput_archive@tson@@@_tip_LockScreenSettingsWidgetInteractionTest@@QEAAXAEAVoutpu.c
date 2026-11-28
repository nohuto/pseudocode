/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18013CB9C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180159D90 (-serialize@-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXA.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013B11C (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18013B228 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@@outpu.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x1801594E8 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z @ 0x18015952C (-saveValue@output_archive@tson@@QEAAX_N@Z.c)
 */

char __fastcall _tip_LockScreenSettingsWidgetInteractionTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v7; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  const char *v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  *((_BYTE *)a2 + 8) = 15;
  v10 = "hresult";
  v11 = 7;
  v12 = a1 + 60;
  v7 = "widgetDefinitionId";
  v8 = 18;
  v9 = a1 + 24;
  *(_QWORD *)a2 = "interactionType";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 16));
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v7, v4);
  *((_BYTE *)a2 + 8) = 19;
  *(_QWORD *)a2 = "widgetInstanceEmpty";
  tson::output_archive::saveValue(a2, *(_BYTE *)(a1 + 56));
  return tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v10, v5);
}
