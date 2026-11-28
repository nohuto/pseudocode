/*
 * XREFs of _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10
 * Callers:
 *     BuildIoRingCancelRequest @ 0x180134F80 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x180135090 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x1801351F0 (BuildIoRingReadFile.c)
 *     BuildIoRingRegisterBuffers @ 0x180135390 (BuildIoRingRegisterBuffers.c)
 *     BuildIoRingRegisterFileHandles @ 0x180135470 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x180135560 (BuildIoRingWriteFile.c)
 *     CloseIoRing @ 0x1801356F0 (CloseIoRing.c)
 *     GetIoRingInfo @ 0x180135880 (GetIoRingInfo.c)
 *     IsIoRingOpSupported @ 0x180135910 (IsIoRingOpSupported.c)
 *     PopIoRingCompletion @ 0x180135950 (PopIoRingCompletion.c)
 *     SetIoRingCompletionEvent @ 0x180135AE0 (SetIoRingCompletionEvent.c)
 *     SubmitIoRing @ 0x180135B70 (SubmitIoRing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::VerifyValidIoRingHandle(__int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x38,
    (int)"mincore\\ioringlib\\src\\ioring.cpp",
    (const char *)0x80070006LL);
  return 2147942406LL;
}
