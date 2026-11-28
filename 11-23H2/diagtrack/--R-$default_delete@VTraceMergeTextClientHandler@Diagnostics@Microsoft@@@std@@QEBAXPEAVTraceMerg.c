/*
 * XREFs of ??R?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMergeTextClientHandler@Diagnostics@Microsoft@@@Z @ 0x180270994
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180070C94 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180166204 (--1-$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U-$default_delete@VTraceMerg.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027052C (--1TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::TraceMergeTextClientHandler *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::TraceMergeTextClientHandler::~TraceMergeTextClientHandler(a2);
    operator delete(a2);
  }
}
