/*
 * XREFs of DPA_CreateEx @ 0x1801F187C
 * Callers:
 *     DPA_Create @ 0x1801F1870 (DPA_Create.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  int v3; // ebx
  HANDLE ProcessHeap; // rsi
  HDPA result; // rax

  v3 = 8;
  ProcessHeap = GetProcessHeap();
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cpGrow >= 8 )
      v3 = cpGrow;
    *((_DWORD *)result + 7) = v3;
  }
  return result;
}
