/*
 * XREFs of DPA_CreateEx
 * Callers:
 *     ??0BUCKET@@QEAA@XZ
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z
 *     DPA_Create
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  HANDLE ProcessHeap; // rbx
  int v4; // edi
  HDPA result; // rax

  ProcessHeap = hheap;
  if ( !hheap )
  {
    ProcessHeap = GetProcessHeap();
  }
  v4 = 8;
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cpGrow >= 8 )
    {
      v4 = cpGrow;
    }
    *((_DWORD *)result + 7) = v4;
  }
  return result;
}
