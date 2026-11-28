/*
 * XREFs of BasepSetThreadBackground @ 0x1800C7E2C
 * Callers:
 *     SetThreadPriority @ 0x1800C7B30 (SetThreadPriority.c)
 * Callees:
 *     BasepSetThreadPriorities @ 0x1800F2DD4 (BasepSetThreadPriorities.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepSetThreadBackground(_QWORD *a1)
{
  _DWORD *Heap; // rdi
  __int64 v3; // rdx
  NTSTATUS InformationThread; // ebx
  int v5; // eax
  THREADINFOCLASS v6; // edx
  char v7; // al
  _OWORD ThreadInformation[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+5Ch] [rbp-24h]
  __int128 v13; // [rsp+60h] [rbp-20h] BYREF

  v10 = 0LL;
  memset(ThreadInformation, 0, sizeof(ThreadInformation));
  v11 = 0;
  v13 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 0x10uLL);
  if ( !Heap )
    return (unsigned int)-1073741801;
  InformationThread = NtQueryInformationThread(
                        (HANDLE)0xFFFFFFFFFFFFFFFELL,
                        ThreadBasicInformation,
                        ThreadInformation,
                        0x30u,
                        0LL);
  if ( InformationThread < 0 )
    goto LABEL_17;
  v5 = v12;
  *Heap |= 2u;
  Heap[1] = v5;
  InformationThread = NtQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadPagePriority, Heap + 2, 4u, 0LL);
  if ( InformationThread < 0 )
    goto LABEL_17;
  *Heap |= 4u;
  InformationThread = NtQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIoPriority, Heap + 3, 4u, 0LL);
  if ( InformationThread < 0 )
    goto LABEL_17;
  *Heap |= 8u;
  v6 = ThreadBasePriority;
  DWORD1(v13) = 4;
  *((_QWORD *)&v13 + 1) = 1LL;
  LODWORD(v13) = v13 | 0xD;
  if ( (v13 & 2) == 0 )
    v6 = ThreadActualBasePriority;
  InformationThread = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, v6, (char *)&v13 + 4, 4u);
  if ( InformationThread < 0 )
    goto LABEL_17;
  v7 = v13;
  if ( (v13 & 4) != 0 )
  {
    InformationThread = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadPagePriority, (char *)&v13 + 8, 4u);
    if ( InformationThread < 0 )
      goto LABEL_17;
    v7 = v13;
  }
  if ( (v7 & 8) == 0
    || (InformationThread = NtSetInformationThread(
                              (HANDLE)0xFFFFFFFFFFFFFFFELL,
                              ThreadIoPriority,
                              (char *)&v13 + 12,
                              4u),
        InformationThread >= 0) )
  {
    *a1 = Heap;
    return 0;
  }
LABEL_17:
  if ( (v13 & 7) != 0 )
  {
    LOBYTE(v3) = 1;
    BasepSetThreadPriorities(Heap, v3);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)InformationThread;
}
