/*
 * XREFs of Write @ 0x180307AC8
 * Callers:
 *     ZipWriterWriteEocd @ 0x1803072BC (ZipWriterWriteEocd.c)
 *     ZipFileWriterWriteCde @ 0x180307B48 (ZipFileWriterWriteCde.c)
 *     ZippFileWriterWriteCompressedData @ 0x180308080 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1803082DC (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18030842C (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180308648 (ZippFileWriterWriteRawData.c)
 *     ZippCdeExtractCompressed @ 0x1803094D4 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180309738 (ZippCdeExtractRaw.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
