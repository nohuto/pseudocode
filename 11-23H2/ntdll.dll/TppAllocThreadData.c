/*
 * XREFs of TppAllocThreadData
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     RtlAllocateHeap
 */

unsigned __int64 __fastcall TppAllocThreadData(_QWORD *a1)
{
  struct _TEB *v2; // rbx
  unsigned __int64 result; // rax
  _QWORD *v4; // rdx

  *a1 = 0LL;
  v2 = NtCurrentTeb();
  result = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 2883584) | 8, 0x88uLL);
  v4 = (_QWORD *)result;
  if ( result )
  {
    *(_DWORD *)(result + 8) |= 3u;
    result = SharedUserData.InterruptTimeBias;
    v4[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    v2->ThreadPoolData = v4;
    *a1 = v4;
  }
  else
  {
    v2->ThreadPoolData = 0LL;
  }
  return result;
}
