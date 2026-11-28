/*
 * XREFs of ?MetadataFree@Provider@tld@@CAXPEAE@Z @ 0x1800D7F1C
 * Callers:
 *     ??1Provider@tld@@QEAA@XZ @ 0x1800B1C50 (--1Provider@tld@@QEAA@XZ.c)
 *     ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x1800D7CB8 (-InitFail@Provider@tld@@AEAAXJ@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

void __fastcall tld::Provider::MetadataFree(PVOID P)
{
  HANDLE ProcessHeap; // rax

  if ( P )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, P);
  }
}
