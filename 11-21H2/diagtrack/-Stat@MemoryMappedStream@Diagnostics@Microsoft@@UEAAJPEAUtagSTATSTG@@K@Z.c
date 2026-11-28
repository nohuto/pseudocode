/*
 * XREFs of ?Stat@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1802054C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Stat(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        struct tagSTATSTG *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D2,
    (int)"onecore\\Base\\telemetry\\utc\\include\\MemoryMappedStream.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
