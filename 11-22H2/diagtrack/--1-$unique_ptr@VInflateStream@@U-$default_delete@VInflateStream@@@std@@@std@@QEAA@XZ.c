/*
 * XREFs of ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x1801668F0
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801678D4 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18020C340 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??R?$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z @ 0x18020A61C (--R-$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<InflateStream>::operator()();
  return result;
}
