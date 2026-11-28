/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x1800AF430
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_ShareSheetCloseTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1800AFB38 (--$serialize@Vinput_archive@tson@@@_tip_ShareSheetCloseTest@@QEAAXAEAVinput_archive@tson@@@Z.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1800AFBF4 (--$serialize@Vinput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVinput_archive@tson@.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800AF300 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  tson::input_archive::process<tson::nvp<bool &>>(a1, a2);
  tson::input_archive::process<tson::nvp<bool &>>(a1, a3);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(a1, a4, a5, a6);
}
