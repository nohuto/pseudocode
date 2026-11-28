/*
 * XREFs of ConvertThreadToFiberEx @ 0x180071D00
 * Callers:
 *     ConvertThreadToFiber @ 0x180071CF0 (ConvertThreadToFiber.c)
 * Callees:
 *     <none>
 */

LPVOID __stdcall ConvertThreadToFiberEx(LPVOID lpParameter, DWORD dwFlags)
{
  struct _TEB *v3; // rbx
  unsigned __int64 Heap; // rax
  _QWORD *v5; // rdx
  unsigned __int64 StackBase; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  PACTIVATION_CONTEXT_STACK ActivationContextStackPointer; // rax
  LPVOID result; // rax
  ULONG v11; // ecx

  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v11 = 87;
  }
  else
  {
    v3 = NtCurrentTeb();
    if ( (v3->SameTebFlags & 4) != 0 )
    {
      v11 = 1280;
    }
    else
    {
      Heap = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
      v5 = (_QWORD *)Heap;
      if ( Heap )
      {
        *(_QWORD *)Heap = lpParameter;
        StackBase = (unsigned __int64)v3->NtTib.StackBase;
        *(_QWORD *)(Heap + 16) = StackBase;
        v7 = BasepFiberCookie ^ StackBase;
        *(_QWORD *)(Heap + 24) = v3->NtTib.StackLimit;
        v8 = Heap ^ v7;
        *(_QWORD *)(Heap + 32) = v3->DeallocationStack;
        *(_QWORD *)(Heap + 8) = v3->NtTib.ExceptionList;
        *(_QWORD *)(Heap + 1296) = v3->FlsData;
        *(_DWORD *)(Heap + 1304) = v3->GuaranteedStackBytes;
        *(_WORD *)(Heap + 1308) = v3->SameTebFlags & 0x200;
        ActivationContextStackPointer = v3->ActivationContextStackPointer;
        v5[165] = 0LL;
        v5[160] = 0LL;
        v5[161] = ActivationContextStackPointer;
        result = v5;
        v5[164] = v8;
        *((_DWORD *)v5 + 24) = 1048587;
        v3->SameTebFlags |= 4u;
        v3->NtTib.FiberData = v5;
        return result;
      }
      v11 = 8;
    }
  }
  RtlSetLastWin32Error(v11);
  return 0LL;
}
