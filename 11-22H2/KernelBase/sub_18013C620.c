/*
 * XREFs of sub_18013C620 @ 0x18013C620
 * Callers:
 *     BuildIoRingCancelRequest @ 0x18013C690 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x18013C7A0 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x18013C900 (BuildIoRingReadFile.c)
 *     BuildIoRingRegisterBuffers @ 0x18013CAA0 (BuildIoRingRegisterBuffers.c)
 *     BuildIoRingRegisterFileHandles @ 0x18013CB80 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x18013CC70 (BuildIoRingWriteFile.c)
 *     CloseIoRing @ 0x18013CE00 (CloseIoRing.c)
 *     GetIoRingInfo @ 0x18013CF90 (GetIoRingInfo.c)
 *     IsIoRingOpSupported @ 0x18013D020 (IsIoRingOpSupported.c)
 *     PopIoRingCompletion @ 0x18013D060 (PopIoRingCompletion.c)
 *     SetIoRingCompletionEvent @ 0x18013D1F0 (SetIoRingCompletionEvent.c)
 *     SubmitIoRing @ 0x18013D280 (SubmitIoRing.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18013C620(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0LL;
  sub_180013598((int)retaddr, 56, (int)"mincore\\ioringlib\\src\\ioring.cpp", -2147024890);
  return 2147942406LL;
}
