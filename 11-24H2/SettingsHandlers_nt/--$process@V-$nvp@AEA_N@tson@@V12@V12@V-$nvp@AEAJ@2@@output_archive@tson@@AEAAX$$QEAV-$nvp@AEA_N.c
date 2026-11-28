/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z @ 0x180191E70
 * Callers:
 *     ??$process@V?$nvp@AEAH@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEA_N@2@V12@V12@V32@V32@V32@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@00000000$$QEAV?$nvp@AEA_N@1@00111$$QEAV?$nvp@AEAJ@1@@Z @ 0x180190518 (--$process@V-$nvp@AEAH@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEA_N@2@V12@V12@V32@V32@V32@.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180193538 (--$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_ar.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800D7B4C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  char v5; // r10
  char v9; // dl
  __int64 v10; // r8

  v5 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v5;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), a3);
  v9 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 8) = v9;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a3 + 16), v10);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(a1, a4, a5);
}
