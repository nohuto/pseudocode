/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x18013BB44
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18013C388 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinpu.c)
 * Callees:
 *     ??$?RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180136474 (--$-RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 */

tson::input_archive *__fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6)
{
  char v6; // r10
  char v10; // dl
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax

  v6 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v6;
  tson::input_archive::operator()<bool &>((tson::input_archive *)a1, *(bool **)(a2 + 16));
  v10 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 24) = v10;
  tson::input_archive::operator()<bool &>((tson::input_archive *)a1, *(bool **)(a3 + 16));
  v11 = *a4;
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a4 + 8);
  *(_QWORD *)(a1 + 16) = v11;
  tson::input_archive::operator()<bool &>((tson::input_archive *)a1, (bool *)a4[2]);
  v12 = *a5;
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a5 + 8);
  *(_QWORD *)(a1 + 16) = v12;
  tson::input_archive::operator()<bool &>((tson::input_archive *)a1, (bool *)a5[2]);
  v13 = *a6;
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a6 + 8);
  *(_QWORD *)(a1 + 16) = v13;
  return tson::input_archive::operator()<bool &>((tson::input_archive *)a1, (bool *)a6[2]);
}
