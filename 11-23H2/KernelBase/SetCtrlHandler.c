/*
 * XREFs of SetCtrlHandler @ 0x18007CED8
 * Callers:
 *     SetConsoleCtrlHandler @ 0x18007CE60 (SetConsoleCtrlHandler.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall SetCtrlHandler(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  _QWORD *Heap; // rax
  _QWORD *v6; // rsi
  __int64 result; // rax

  v1 = HandlerListLength;
  if ( HandlerListLength != AllocatedHandlerListLength )
  {
    v6 = HandlerList;
LABEL_8:
    v6[v1] = a1;
    result = 1LL;
    HandlerListLength = v1 + 1;
    return result;
  }
  v3 = (unsigned int)(HandlerListLength + 2);
  if ( (unsigned int)v3 >= HandlerListLength )
  {
    v4 = 8 * v3;
    if ( v4 <= 0xFFFFFFFF )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v4);
      v6 = Heap;
      if ( Heap )
      {
        v1 = HandlerListLength;
        memcpy_0(Heap, HandlerList, 8LL * (unsigned int)HandlerListLength);
        if ( HandlerList != &SingleHandler )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, HandlerList);
          v1 = HandlerListLength;
        }
        AllocatedHandlerListLength += 2;
        HandlerList = v6;
        goto LABEL_8;
      }
    }
  }
  RtlSetLastWin32Error(8u);
  return 0LL;
}
