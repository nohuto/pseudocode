/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEA_N@2@V12@V12@V32@V32@V32@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@00000000$$QEAV?$nvp@AEA_N@1@00111$$QEAV?$nvp@AEAJ@1@@Z @ 0x180190518
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAH@2@V32@V32@V32@V32@V32@V32@V32@V32@V12@V32@V32@V12@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAH@1@11111111011000$$QEAV?$nvp@AEAJ@1@@Z @ 0x180192118 (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAH@2@V32@V32@V32@V32@V32@V32@V32@V32@V12@V32@V32@V12@V12@.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800D7B4C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801904C0 (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10,
        __int64 *a11,
        __int64 *a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v20; // rax
  __int64 v21; // r8

  tson::output_archive::process<tson::nvp<int &>>(a1, a2);
  tson::output_archive::process<tson::nvp<int &>>(a1, a3);
  tson::output_archive::process<tson::nvp<int &>>(a1, a4);
  tson::output_archive::process<tson::nvp<int &>>(a1, a5);
  tson::output_archive::process<tson::nvp<int &>>(a1, a6);
  tson::output_archive::process<tson::nvp<int &>>(a1, a7);
  tson::output_archive::process<tson::nvp<int &>>(a1, a8);
  tson::output_archive::process<tson::nvp<int &>>(a1, a9);
  tson::output_archive::process<tson::nvp<int &>>(a1, a10);
  v20 = *a11;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a11 + 8);
  *(_QWORD *)a1 = v20;
  tson::output_archive::operator()<bool &>(a1, (char *)a11[2], v21);
  tson::output_archive::process<tson::nvp<int &>>(a1, a12);
  tson::output_archive::process<tson::nvp<int &>>(a1, a13);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a1,
           a14,
           a15,
           a16,
           a17);
}
