/*
 * XREFs of Alloc @ 0x1803078B4
 * Callers:
 *     CreateZipReader @ 0x180306DF0 (CreateZipReader.c)
 *     CreateZipWriter @ 0x180306EC8 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1803072BC (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1803073F4 (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x180307B48 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180307D84 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180308080 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1803082DC (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18030842C (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180308648 (ZippFileWriterWriteRawData.c)
 *     ZippEocdLoadFileTail @ 0x180308C10 (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180308FD4 (ZipCdRead.c)
 *     ZippCdeExtractCompressed @ 0x1803094D4 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180309738 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180309A7C (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180309E0C (ZippCdeReadLfh.c)
 * Callees:
 *     _o_malloc_0 @ 0x18017A250 (_o_malloc_0.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
