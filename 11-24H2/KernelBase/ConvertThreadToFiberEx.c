/*
 * XREFs of ConvertThreadToFiberEx @ 0x1800E0C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPVOID __stdcall ConvertThreadToFiberEx(LPVOID lpParameter, DWORD dwFlags)
{
  struct _TEB *v3; // rbx
  LPVOID result; // rax
  unsigned __int64 StackBase; // rdx
  __int64 v6; // rdx

  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    v3 = NtCurrentTeb();
    if ( (v3->SameTebFlags & 4) != 0 )
    {
      RtlSetLastWin32Error(0x500u);
      return 0LL;
    }
    else
    {
      result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
      if ( result )
      {
        *(_QWORD *)result = lpParameter;
        StackBase = (unsigned __int64)v3->NtTib.StackBase;
        *((_QWORD *)result + 2) = StackBase;
        v6 = BasepFiberCookie ^ StackBase;
        *((_QWORD *)result + 3) = v3->NtTib.StackLimit;
        *((_QWORD *)result + 4) = v3->DeallocationStack;
        *((_QWORD *)result + 1) = v3->NtTib.ExceptionList;
        *((_QWORD *)result + 162) = v3->FlsData;
        *((_DWORD *)result + 326) = v3->GuaranteedStackBytes;
        *((_WORD *)result + 654) = v3->SameTebFlags & 0x200;
        *((_QWORD *)result + 161) = v3->ActivationContextStackPointer;
        *((_QWORD *)result + 165) = 0LL;
        *((_QWORD *)result + 160) = 0LL;
        *((_QWORD *)result + 164) = (unsigned __int64)result ^ v6;
        *((_DWORD *)result + 24) = 1048587;
        v3->SameTebFlags |= 4u;
        v3->NtTib.FiberData = result;
      }
      else
      {
        RtlSetLastWin32Error(8u);
        return 0LL;
      }
    }
  }
  return result;
}
