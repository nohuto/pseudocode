/*
 * XREFs of ??0read_buffer@tson@@QEAA@PEAX_K@Z @ 0x1800D185C
 * Callers:
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800D830C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 * Callees:
 *     ?is_tson@tson@@YA_NPEAX_K@Z @ 0x1800DE7C4 (-is_tson@tson@@YA_NPEAX_K@Z.c)
 */

__int64 __fastcall tson::read_buffer::read_buffer(tson::read_buffer *this, tson *a2, char *a3)
{
  __int64 v3; // r10
  __int64 v4; // r11

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = &a3[(_QWORD)a2];
  *((_BYTE *)this + 24) = 0;
  if ( tson::is_tson(a2, a3, (unsigned __int64)a3) )
    *(_QWORD *)(v3 + 8) = v4 + 5;
  else
    *(_BYTE *)(v3 + 24) = 1;
  return v3;
}
