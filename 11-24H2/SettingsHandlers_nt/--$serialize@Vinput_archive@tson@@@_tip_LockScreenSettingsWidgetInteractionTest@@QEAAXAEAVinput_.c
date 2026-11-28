/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180192870
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1801B4620 (-deserialize@-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAA.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800DBEF4 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800DBF30 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800DD68C (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18011D23C (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V-$nvp.c)
 */

__int64 __fastcall _tip_LockScreenSettingsWidgetInteractionTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v3; // edi
  const char *v6; // [rsp+20h] [rbp-50h] BYREF
  char v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  const char *v9; // [rsp+38h] [rbp-38h] BYREF
  char v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  const char *v12; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]
  int v15; // [rsp+80h] [rbp+10h] BYREF

  v7 = 7;
  v6 = "hresult";
  v10 = 19;
  v8 = a1 + 60;
  v3 = 0;
  v13 = 18;
  v9 = "widgetInstanceEmpty";
  *(_BYTE *)(a2 + 24) = 15;
  v11 = a1 + 56;
  v12 = "widgetDefinitionId";
  v14 = a1 + 24;
  v15 = 0;
  *(_QWORD *)(a2 + 16) = "interactionType";
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    tson::input_archive::consume_expected_marker((tson::read_buffer **)a2);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v15, 4uLL);
    v3 = v15;
  }
  *(_DWORD *)(a1 + 16) = v3;
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6);
}
