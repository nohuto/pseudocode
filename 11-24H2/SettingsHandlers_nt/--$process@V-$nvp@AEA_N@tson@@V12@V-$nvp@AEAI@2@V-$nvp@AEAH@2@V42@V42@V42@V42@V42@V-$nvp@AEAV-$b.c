/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAI@2@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V52@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAH@1@22222$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@3$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801E4790
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801E4960 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Perso.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800D88EC (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1801092C4 (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18019045C (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801E686C (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 */

bool __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<std::string &>,tson::nvp<std::string &>,tson::nvp<long &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13)
{
  __int64 v16; // rax
  __int64 v17; // rax

  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)this, a2);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)this, a3);
  tson::input_archive::process<tson::nvp<unsigned int &>>((__int64)this, a4);
  tson::input_archive::process<tson::nvp<int &>>((__int64)this, a5);
  tson::input_archive::process<tson::nvp<int &>>((__int64)this, a6);
  tson::input_archive::process<tson::nvp<int &>>((__int64)this, a7);
  tson::input_archive::process<tson::nvp<int &>>((__int64)this, a8);
  tson::input_archive::process<tson::nvp<int &>>((__int64)this, a9);
  tson::input_archive::process<tson::nvp<int &>>((__int64)this, a10);
  v16 = *a11;
  *((_BYTE *)this + 24) = *((_BYTE *)a11 + 8);
  *((_QWORD *)this + 2) = v16;
  tson::load_nothrow(this, (void *)a11[2]);
  v17 = *a12;
  *((_BYTE *)this + 24) = *((_BYTE *)a12 + 8);
  *((_QWORD *)this + 2) = v17;
  tson::load_nothrow(this, (void *)a12[2]);
  return tson::input_archive::process<tson::nvp<long &>>((__int64)this, a13);
}
