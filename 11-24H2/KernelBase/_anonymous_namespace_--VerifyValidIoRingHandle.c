/*
 * XREFs of _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103150
 * Callers:
 *     SubmitIoRing @ 0x180102E60 (SubmitIoRing.c)
 *     BuildIoRingReadFile @ 0x180102EE0 (BuildIoRingReadFile.c)
 *     BuildIoRingCancelRequest @ 0x180132C50 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x180132D20 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFileScatter @ 0x180132E50 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingRegisterBuffers @ 0x180132F70 (BuildIoRingRegisterBuffers.c)
 *     BuildIoRingRegisterFileHandles @ 0x180133020 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x1801330F0 (BuildIoRingWriteFile.c)
 *     BuildIoRingWriteFileGather @ 0x180133250 (BuildIoRingWriteFileGather.c)
 *     CloseIoRing @ 0x1801333A0 (CloseIoRing.c)
 *     GetIoRingInfo @ 0x1801334E0 (GetIoRingInfo.c)
 *     IsIoRingOpSupported @ 0x180133540 (IsIoRingOpSupported.c)
 *     SetIoRingCompletionEvent @ 0x180133620 (SetIoRingCompletionEvent.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
