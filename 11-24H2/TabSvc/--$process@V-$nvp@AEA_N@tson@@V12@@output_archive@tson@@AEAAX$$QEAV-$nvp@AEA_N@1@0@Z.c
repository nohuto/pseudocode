/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x18001AE84
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18001B808 (--$serialize@Voutput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVoutput_archive.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18001B8DC (--$serialize@Voutput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVoutput_archive@.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180018DC0 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v3; // r9
  char v6; // dl
  __int64 v7; // r8

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v3;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), a3);
  v6 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 8) = v6;
  return tson::output_archive::operator()<bool &>(a1, *(char **)(a3 + 16), v7);
}
