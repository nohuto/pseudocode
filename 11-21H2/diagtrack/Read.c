/*
 * XREFs of Read @ 0x1803079A0
 * Callers:
 *     ZippFileWriterWriteCompressedData @ 0x180308080 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x180308648 (ZippFileWriterWriteRawData.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180308AE0 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180308C10 (ZippEocdLoadFileTail.c)
 *     ZippCdeExtractCompressed @ 0x1803094D4 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180309738 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180309A7C (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180309E0C (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Read(_QWORD *a1)
{
  int v1; // eax
  int v2; // edx
  unsigned int v3; // r10d

  if ( !a1 || !*a1 )
  {
    v2 = -2147024809;
    goto LABEL_7;
  }
  v1 = ((__int64 (__fastcall *)(_QWORD))*a1)(a1[3]);
  if ( v1 < 0 )
  {
    v2 = v1;
LABEL_7:
    LogErrorFxn((__int64)a1, v2);
    return v3;
  }
  return 0;
}
