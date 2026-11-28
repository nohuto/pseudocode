/*
 * XREFs of Alloc @ 0x180342784
 * Callers:
 *     CreateZipReader @ 0x180341CDC (CreateZipReader.c)
 *     CreateZipWriter @ 0x180341DB4 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1803421A8 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1803422E0 (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x180342A18 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180342C70 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180342F6C (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1803431C8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180343318 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180343534 (ZippFileWriterWriteRawData.c)
 *     ZippEocdLoadFileTail @ 0x180343AFC (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180343EC0 (ZipCdRead.c)
 *     ZippCdeExtractCompressed @ 0x1803443C0 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180344624 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180344974 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180344CF4 (ZippCdeReadLfh.c)
 * Callees:
 *     _o_malloc_0 @ 0x180169330 (_o_malloc_0.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Alloc(__int64 a1, size_t a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  void *v6; // rax
  void *v7; // rsi
  int v8; // edx

  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !a2 || !a3 )
  {
    v8 = -2147024809;
    v3 = -2147024809;
    goto LABEL_13;
  }
  if ( a1 && *(_QWORD *)a1 )
    v6 = (void *)(*(__int64 (__fastcall **)(_QWORD))a1)(*(_QWORD *)(a1 + 16));
  else
    v6 = o_malloc_0(a2);
  v7 = v6;
  if ( !v6 )
  {
    v3 = -2147024882;
    v8 = -2147024882;
LABEL_13:
    LogErrorFxn(a1, v8);
    return v3;
  }
  memset_0(v6, 0, a2);
  *a3 = v7;
  return v3;
}
