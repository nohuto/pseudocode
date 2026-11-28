/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@V12@V12@V12@V12@V?$nvp@AEA_N@2@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0000$$QEAV?$nvp@AEA_N@1@11$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180190624
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180193644 (--$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVoutput_archi.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800D7B4C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18011D1C4 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@@outpu.c)
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801904C0 (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<long &>>(
        tson::output_archive *this,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r8

  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a2);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a3);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a4);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a5);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a6);
  v14 = *a7;
  *((_BYTE *)this + 8) = *((_BYTE *)a7 + 8);
  *(_QWORD *)this = v14;
  tson::output_archive::operator()<bool &>((__int64)this, (char *)a7[2], v15);
  v16 = *a8;
  *((_BYTE *)this + 8) = *((_BYTE *)a8 + 8);
  *(_QWORD *)this = v16;
  tson::output_archive::operator()<bool &>((__int64)this, (char *)a8[2], v17);
  v18 = *a9;
  *((_BYTE *)this + 8) = *((_BYTE *)a9 + 8);
  *(_QWORD *)this = v18;
  tson::output_archive::operator()<bool &>((__int64)this, (char *)a9[2], v19);
  tson::output_archive::process<tson::nvp<std::wstring &>>(this, a10);
  return tson::output_archive::process<tson::nvp<long &>>((__int64)this, a11, v20);
}
