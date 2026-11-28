/*
 * XREFs of doexit @ 0x180144D74
 * Callers:
 *     _c_exit @ 0x180144D20 (_c_exit.c)
 *     _cexit @ 0x180144D40 (_cexit.c)
 *     _exit @ 0x180144D60 (_exit.c)
 *     exit @ 0x180144EC0 (exit.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall doexit(NTSTATUS ExitStatus, int a2, int a3)
{
  PVOID *v6; // rsi
  PVOID *v7; // rbx
  void (__fastcall *v8)(__int64); // rax
  __int64 v9; // rcx

  RtlEnterCriticalSection(&CrtLock_Exit);
  if ( C_Exit_Done != 1 && !a2 && dword_180378C80 )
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
