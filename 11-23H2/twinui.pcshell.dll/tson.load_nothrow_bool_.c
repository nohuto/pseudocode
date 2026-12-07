/*
 * XREFs of ??$load_nothrow@_N@tson@@YAXAEAVinput_archive@0@AEAV?$optional@_N@std@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$optional@_N@std@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@@Z
 * Callees:
 *     ??$?RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     ?value@?$optional@_N@std@@QEGAAAEA_NXZ
 */

unsigned __int8 __fastcall tson::load_nothrow<bool>(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  tson::read_buffer *v5; // r8
  char *v6; // rax
  char v7; // cl
  unsigned __int8 result; // al
  bool *v9; // rax
  unsigned __int8 v11; // [rsp+40h] [rbp+18h]

  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    LOBYTE(v4) = 10;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)a1, v4, 2147944029LL);
    v5 = *(tson::read_buffer **)a1;
    v6 = *(char **)(*(_QWORD *)a1 + 8LL);
    if ( (unsigned __int64)v6 >= *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
    {
      *((_BYTE *)v5 + 24) = 1;
      result = v11;
    }
    else
    {
      v7 = *v6;
      *((_QWORD *)v5 + 1) = v6 + 1;
      result = v7 != 0;
    }
  }
  else
  {
    result = 0;
  }
  *(_BYTE *)(a2 + 1) = 0;
  if ( result )
  {
    *(_WORD *)a2 = 256;
    try
    {
      v9 = (bool *)std::optional<bool>::value(a2);
      result = (unsigned __int8)tson::input_archive::operator()<bool &>((tson::input_archive *)a1, v9);
    }
    catch ( ... )
    {
      result = a1;
      if ( *(int *)(a1 + 8) >= 0 )
      {
        *(_DWORD *)(a1 + 8) = -2147024882;
      }
    }
  }
  return result;
}
