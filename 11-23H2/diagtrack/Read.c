/*
 * XREFs of Read @ 0x180342870
 * Callers:
 *     ZippFileWriterWriteCompressedData @ 0x180342F6C (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x180343534 (ZippFileWriterWriteRawData.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x1803439CC (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180343AFC (ZippEocdLoadFileTail.c)
 *     ZippCdeExtractCompressed @ 0x1803443C0 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180344624 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180344974 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180344CF4 (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
