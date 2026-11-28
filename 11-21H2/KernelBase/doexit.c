/*
 * XREFs of doexit @ 0x180112004
 * Callers:
 *     _c_exit @ 0x180111FB0 (_c_exit.c)
 *     _cexit @ 0x180111FD0 (_cexit.c)
 *     _exit @ 0x180111FF0 (_exit.c)
 *     exit @ 0x180112150 (exit.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall doexit(NTSTATUS ExitStatus, int a2, int a3)
{
  PVOID *v6; // rsi
  PVOID *v7; // rbx
  void (__fastcall *v8)(__int64); // rax
  __int64 v9; // rcx

  RtlEnterCriticalSection(&CrtLock_Exit);
  if ( C_Exit_Done != 1 && !a2 && dword_18033AD38 )
  {
    v6 = (PVOID *)RtlDecodePointer(_dllonexit_data);
    v7 = (PVOID *)RtlDecodePointer(Pointer);
    while ( --v7 >= v6 )
    {
      v8 = (void (__fastcall *)(__int64))RtlDecodePointer(*v7);
      if ( v8 )
        v8(v9);
    }
  }
  if ( !a3 )
  {
    C_Exit_Done = 1;
    RtlLeaveCriticalSection(&CrtLock_Exit);
    RtlExitUserProcess(ExitStatus);
  }
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
