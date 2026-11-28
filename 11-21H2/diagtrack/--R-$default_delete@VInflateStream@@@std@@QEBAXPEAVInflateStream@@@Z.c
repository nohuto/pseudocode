/*
 * XREFs of ??R?$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z @ 0x180200294
 * Callers:
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x180177140 (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??$?4U?$default_delete@VInflateStream@@@std@@$0A@@?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801FFE58 (--$-4U-$default_delete@VInflateStream@@@std@@$0A@@-$unique_ptr@VInflateStream@@U-$default_delete.c)
 * Callees:
 *     inflateEnd @ 0x1800E53C4 (inflateEnd.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::default_delete<InflateStream>::operator()(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    inflateEnd(a2);
    operator delete(a2);
  }
}
