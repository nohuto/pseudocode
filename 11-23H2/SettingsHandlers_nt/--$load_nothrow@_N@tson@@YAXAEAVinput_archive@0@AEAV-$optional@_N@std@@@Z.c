/*
 * XREFs of ??$load_nothrow@_N@tson@@YAXAEAVinput_archive@0@AEAV?$optional@_N@std@@@Z @ 0x18013A4A0
 * Callers:
 *     ??$process@V?$nvp@AEAV?$optional@_N@std@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@@Z @ 0x18013B2A0 (--$process@V-$nvp@AEAV-$optional@_N@std@@@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAV-$opti.c)
 * Callees:
 *     ??$?RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180136474 (--$-RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180155058 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180159A90 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

unsigned __int8 __fastcall tson::load_nothrow<bool>(tson::input_archive *a1, bool *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rax
  char v7; // cl
  unsigned __int8 result; // al
  unsigned __int8 v9; // [rsp+40h] [rbp+18h]

  if ( tson::input_archive::search(a1) )
  {
    LOBYTE(v4) = 10;
    tson::input_archive::consume_expected_marker(a1, v4, 2147944029LL);
    v5 = *(_QWORD *)a1;
    v6 = *(char **)(*(_QWORD *)a1 + 8LL);
    if ( (unsigned __int64)v6 >= *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
    {
      *(_BYTE *)(v5 + 24) = 1;
      result = v9;
    }
    else
    {
      v7 = *v6;
      *(_QWORD *)(v5 + 8) = v6 + 1;
      result = v7 != 0;
    }
  }
  else
  {
    result = 0;
  }
  a2[1] = 0;
  if ( result )
  {
    *(_WORD *)a2 = 256;
    return (unsigned __int8)tson::input_archive::operator()<bool &>(a1, a2);
  }
  return result;
}
