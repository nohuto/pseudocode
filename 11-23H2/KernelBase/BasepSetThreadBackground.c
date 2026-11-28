/*
 * XREFs of BasepSetThreadBackground @ 0x180062E74
 * Callers:
 *     SetThreadPriority @ 0x180062CD0 (SetThreadPriority.c)
 * Callees:
 *     BasepSetThreadPriorities @ 0x180062FD8 (BasepSetThreadPriorities.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall BasepSetThreadBackground(_QWORD *a1)
{
  _DWORD *Heap; // rbx
  __int64 v3; // rdx
  NTSTATUS InformationThread; // edi
  int v5; // eax
  _BYTE ThreadInformation[44]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+5Ch] [rbp-2Ch]
  __int128 v9; // [rsp+60h] [rbp-28h] BYREF

  v9 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 0x10uLL);
  if ( Heap )
  {
    InformationThread = NtQueryInformationThread(
                          (HANDLE)0xFFFFFFFFFFFFFFFELL,
                          ThreadBasicInformation,
                          ThreadInformation,
                          0x30u,
                          0LL);
    if ( InformationThread < 0 )
      goto LABEL_9;
    v5 = v8;
    *Heap |= 2u;
    Heap[1] = v5;
    InformationThread = NtQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadPagePriority, Heap + 2, 4u, 0LL);
    if ( InformationThread < 0
      || (*Heap |= 4u,
          InformationThread = NtQueryInformationThread(
                                (HANDLE)0xFFFFFFFFFFFFFFFELL,
                                ThreadIoPriority,
                                Heap + 3,
                                4u,
                                0LL),
          InformationThread < 0)
      || (*Heap |= 8u,
          LODWORD(v9) = v9 | 0xD,
          DWORD1(v9) = 4,
          *((_QWORD *)&v9 + 1) = 1LL,
          InformationThread = BasepSetThreadPriorities(&v9, 0LL),
          InformationThread < 0) )
    {
LABEL_9:
      if ( (v9 & 7) != 0 )
      {
        LOBYTE(v3) = 1;
        BasepSetThreadPriorities(Heap, v3);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    else
    {
      *a1 = Heap;
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)InformationThread;
}
