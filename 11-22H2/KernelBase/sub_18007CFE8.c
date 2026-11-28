/*
 * XREFs of sub_18007CFE8 @ 0x18007CFE8
 * Callers:
 *     SetConsoleCtrlHandler @ 0x18007CF70 (SetConsoleCtrlHandler.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18007CFE8(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  _QWORD *Heap; // rax
  _QWORD *v6; // rsi
  __int64 result; // rax

  v1 = dword_1803821D4;
  if ( dword_1803821D4 != dword_1803821D8 )
  {
    v6 = qword_180383750;
LABEL_8:
    v6[v1] = a1;
    result = 1LL;
    dword_1803821D4 = v1 + 1;
    return result;
  }
  v3 = (unsigned int)(dword_1803821D4 + 2);
  if ( (unsigned int)v3 >= dword_1803821D4 )
  {
    v4 = 8 * v3;
    if ( v4 <= 0xFFFFFFFF )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v4);
      v6 = Heap;
      if ( Heap )
      {
        v1 = dword_1803821D4;
        memcpy(Heap, qword_180383750, 8LL * (unsigned int)dword_1803821D4);
        if ( qword_180383750 != &qword_1803821C8 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_180383750);
          v1 = dword_1803821D4;
        }
        dword_1803821D8 += 2;
        qword_180383750 = v6;
        goto LABEL_8;
      }
    }
  }
  RtlSetLastWin32Error(8u);
  return 0LL;
}
