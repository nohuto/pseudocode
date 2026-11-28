/*
 * XREFs of CsrpLocalSetupForSecureProcess @ 0x18014E6FC
 * Callers:
 *     CsrBaseClientConnectToServer @ 0x180033920 (CsrBaseClientConnectToServer.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 CsrpLocalSetupForSecureProcess()
{
  PVOID ProcessHeap; // r15
  struct _PEB *v2; // rbp
  __int64 v3; // r14
  __int64 v4; // rsi
  ULONG SessionId; // ebx
  size_t v6; // rsi
  size_t v7; // r12
  size_t v8; // r14
  _QWORD *Heap; // rax
  unsigned __int64 v10; // rdi
  NTSTATUS SystemInformation; // ebx
  PVOID *v12; // r13
  char *v13; // rbx
  char *v14; // rbx
  char *v15; // rcx
  __int128 v16; // xmm0
  unsigned __int64 v17; // rdi
  wchar_t Destination[256]; // [rsp+30h] [rbp-238h] BYREF

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( !ProcessHeap )
    return 3221225473LL;
  v2 = NtCurrentPeb();
  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(2 * v4 + 0x7FFE0030) );
  SessionId = v2->SessionId;
  v6 = 2 * v4;
  v7 = v6 + 18;
  if ( SessionId == RtlGetCurrentServiceSessionId() )
    wcscpy_s(Destination, 0x100uLL, L"\\BaseNamedObjects");
  else
    swprintf_s(Destination, 0x100uLL, L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", SessionId);
  do
    ++v3;
  while ( Destination[v3] );
  v8 = 2 * v3;
  Heap = RtlAllocateHeap(ProcessHeap, 8u, v6 + v8 + v6 + 2600);
  v10 = (unsigned __int64)Heap;
  if ( Heap )
  {
    v12 = (PVOID *)(Heap + 320);
    *(_WORD *)Heap = v6;
    v13 = (char *)(Heap + 322);
    Heap[321] = Heap;
    Heap[1] = Heap + 322;
    *((_WORD *)Heap + 1) = v6 + 2;
    memcpy_0(Heap + 322, (const void *)0x7FFE0030, v6);
    *(_WORD *)(v10 + 16) = v7;
    *(_WORD *)(v10 + 18) = v6 + 20;
    v14 = &v13[v6 + 2];
    *(_QWORD *)(v10 + 24) = v14;
    memcpy_0(v14, (const void *)0x7FFE0030, v6);
    v15 = &v14[v7 + 2];
    *(_OWORD *)&v14[v6] = *(_OWORD *)L"\\System32";
    *(_DWORD *)&v14[v6 + 16] = *(_DWORD *)L"2";
    *(_WORD *)(v10 + 34) = v8 + 2;
    *(_QWORD *)(v10 + 40) = v15;
    *(_WORD *)(v10 + 32) = v8;
    memcpy_0(v15, Destination, v8);
    v16 = *(_OWORD *)(v10 + 32);
    *(_DWORD *)(v10 + 2504) = -1;
    *(_QWORD *)(v10 + 2536) = v10;
    *(_OWORD *)(v10 + 2520) = v16;
    SystemInformation = NtQuerySystemInformation(SystemTimeOfDayInformation, (PVOID)(v10 + 320), 0x30u, 0LL);
    if ( SystemInformation < 0 )
    {
      RtlFreeHeap(ProcessHeap, 0, (PVOID)v10);
    }
    else
    {
      v17 = v10 & 0xFFFFFFFFFFFF0000uLL;
      v2->ReadOnlyStaticServerData = v12;
      v2->CsrServerReadOnlySharedMemoryBase = v17;
      v2->ReadOnlySharedMemoryBase = (PVOID)v17;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)SystemInformation;
}
