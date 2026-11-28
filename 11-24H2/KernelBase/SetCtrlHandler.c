/*
 * XREFs of SetCtrlHandler @ 0x1800FB6CC
 * Callers:
 *     SetConsoleCtrlHandler @ 0x1800FB610 (SetConsoleCtrlHandler.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall SetCtrlHandler(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax
  __int64 result; // rax
  unsigned __int64 v5; // rax
  PVOID Heap; // rax
  PVOID v7; // rsi

  v1 = HandlerListLength;
  if ( HandlerListLength == AllocatedHandlerListLength )
  {
    v3 = (unsigned int)(HandlerListLength + 2);
    if ( (unsigned int)v3 < HandlerListLength
      || (v5 = 8 * v3, v5 > 0xFFFFFFFF)
      || (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v5), (v7 = Heap) == 0LL) )
    {
      RtlSetLastWin32Error(8u);
      return 0LL;
    }
    v1 = HandlerListLength;
    memcpy_0(Heap, HandlerList, 8LL * (unsigned int)HandlerListLength);
    if ( HandlerList != &SingleHandler )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, HandlerList);
      v1 = HandlerListLength;
    }
    AllocatedHandlerListLength += 2;
    HandlerList = v7;
  }
  else
  {
    v7 = HandlerList;
  }
  *((_QWORD *)v7 + v1) = a1;
  result = 1LL;
  HandlerListLength = v1 + 1;
  return result;
}
