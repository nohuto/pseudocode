/*
 * XREFs of ??R?$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z @ 0x1802094DC
 * Callers:
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x1801661C0 (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??$?4U?$default_delete@VInflateStream@@@std@@$0A@@?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802090AC (--$-4U-$default_delete@VInflateStream@@@std@@$0A@@-$unique_ptr@VInflateStream@@U-$default_delete.c)
 * Callees:
 *     inflateEnd @ 0x1800D8FF4 (inflateEnd.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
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
