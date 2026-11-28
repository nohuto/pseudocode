/*
 * XREFs of ?finish@write_buffer@tson@@QEAAJXZ @ 0x1800DE444
 * Callers:
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800D830C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 *     ?finish@json_writer@details@tson@@QEAAJXZ @ 0x1800DE358 (-finish@json_writer@details@tson@@QEAAJXZ.c)
 * Callees:
 *     ?tson_size_to_marker@tson@@YAI_K@Z @ 0x1800DF554 (-tson_size_to_marker@tson@@YAI_K@Z.c)
 */

__int64 __fastcall tson::write_buffer::finish(tson::write_buffer *this, unsigned __int64 a2)
{
  unsigned int v2; // eax
  __int64 v3; // r8

  if ( *((_BYTE *)this + 8) )
  {
    *((_QWORD *)this + 258) = 0LL;
    *((_QWORD *)this + 259) = 0LL;
    *((_QWORD *)this + 260) = 0LL;
    return 2147942414LL;
  }
  else
  {
    v2 = tson::tson_size_to_marker((tson *)(unsigned int)(*((_DWORD *)this + 518) - *((_DWORD *)this + 516)), a2);
    **(_DWORD **)(v3 + 2064) = v2;
    return 0LL;
  }
}
