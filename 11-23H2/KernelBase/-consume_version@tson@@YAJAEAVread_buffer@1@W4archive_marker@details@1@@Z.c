/*
 * XREFs of ?consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z @ 0x1800DE0C4
 * Callers:
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800D830C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800DF5AC (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ @ 0x1800DDE48 (-advance@read_buffer@fc_tson@@QEAAPEAEXZ.c)
 */

__int64 __fastcall tson::consume_version(fc_tson::read_buffer *a1)
{
  unsigned __int8 *v1; // rax
  fc_tson::read_buffer *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = fc_tson::read_buffer::advance(a1);
  if ( v1 && *v1 == 0x80 )
  {
    if ( fc_tson::read_buffer::advance(v2) )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E4,
        (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson.h",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E2,
      (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson.h",
      (const char *)0x80070309LL);
    return 2147943177LL;
  }
}
