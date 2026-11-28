/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18011D2D0
 * Callers:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18011D23C (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V-$nvp.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z @ 0x180191E20 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V-$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800D88EC (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

bool __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(__int64 *a1, __int64 a2, __int64 a3)
{
  tson::input_archive::process<tson::nvp<bool &>>(a1, a2);
  return tson::input_archive::process<tson::nvp<long &>>((__int64)a1, a3);
}
