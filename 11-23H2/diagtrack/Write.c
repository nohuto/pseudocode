/*
 * XREFs of Write @ 0x180342998
 * Callers:
 *     ZipWriterWriteEocd @ 0x1803421A8 (ZipWriterWriteEocd.c)
 *     ZipFileWriterWriteCde @ 0x180342A18 (ZipFileWriterWriteCde.c)
 *     ZippFileWriterWriteCompressedData @ 0x180342F6C (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1803431C8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180343318 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180343534 (ZippFileWriterWriteRawData.c)
 *     ZippCdeExtractCompressed @ 0x1803443C0 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180344624 (ZippCdeExtractRaw.c)
 * Callees:
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Write(_QWORD *a1, int a2, __int64 a3)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // r10d

  if ( !a1 || !*a1 || !a2 || !a3 )
  {
    v4 = -2147024809;
    goto LABEL_9;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))*a1)(a1[1]);
  if ( v3 < 0 )
  {
    v4 = v3;
LABEL_9:
    LogErrorFxn((__int64)a1, v4);
    return v5;
  }
  return 0;
}
