/*
 * XREFs of ??$process@AEAU_tip_LockScreenSettingsWidgetInteractionTest@@@output_archive@tson@@AEAAXAEAU_tip_LockScreenSettingsWidgetInteractionTest@@@Z @ 0x1801900DC
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801B78E0 (-serialize@-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXA.c)
 * Callees:
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x1800DD144 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800DDCB0 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18011D290 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_ea_18011D290.c)
 */

void __fastcall tson::output_archive::process<_tip_LockScreenSettingsWidgetInteractionTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  const char *v9; // [rsp+20h] [rbp-50h] BYREF
  char v10; // [rsp+28h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-40h]
  const char *v12; // [rsp+38h] [rbp-38h] BYREF
  char v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  const char *v15; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]

  tson::output_archive::startNode(this);
  *((_BYTE *)this + 8) = 15;
  v9 = "hresult";
  v10 = 7;
  v11 = a2 + 60;
  v12 = "widgetInstanceEmpty";
  v14 = a2 + 56;
  v15 = "widgetDefinitionId";
  v17 = a2 + 24;
  *(_QWORD *)this = "interactionType";
  v4 = *(unsigned int *)(a2 + 16);
  v13 = 19;
  v16 = 18;
  tson::output_archive::saveValue((void ***)this, v4, v5);
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
    this,
    (__int64)&v15,
    (__int64)&v12,
    (__int64)&v9);
  tson::output_archive::finishNode(this, v6, v7, v8);
}
