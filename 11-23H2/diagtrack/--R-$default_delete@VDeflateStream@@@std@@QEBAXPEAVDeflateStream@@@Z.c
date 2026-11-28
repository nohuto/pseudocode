/*
 * XREFs of ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x1800A6964
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180033688 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A6F44 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x18011CF3C (--1-$unique_ptr@VDeflateStream@@U-$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303864 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1DeflateStream@@QEAA@XZ @ 0x1800A6994 (--1DeflateStream@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::default_delete<DeflateStream>::operator()(__int64 a1, DeflateStream *a2)
{
  if ( a2 )
  {
    DeflateStream::~DeflateStream(a2);
    operator delete(a2, 0x78uLL);
  }
}
