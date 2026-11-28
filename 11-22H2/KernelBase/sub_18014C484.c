/*
 * XREFs of sub_18014C484 @ 0x18014C484
 * Callers:
 *     _c_exit @ 0x18014C430 (_c_exit.c)
 *     _cexit @ 0x18014C450 (_cexit.c)
 *     _exit @ 0x18014C470 (_exit.c)
 *     exit @ 0x18014C5D0 (exit.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall sub_18014C484(NTSTATUS ExitStatus, int a2, int a3)
{
  PVOID *v6; // rsi
  PVOID *v7; // rbx
  void (__fastcall *v8)(__int64); // rax
  __int64 v9; // rcx

  RtlEnterCriticalSection(&stru_1803824A0);
  if ( dword_180385010 != 1 && !a2 && dword_180383C40 )
  {
    v6 = (PVOID *)RtlDecodePointer(qword_180383C10);
    v7 = (PVOID *)RtlDecodePointer(qword_180383C18);
    while ( --v7 >= v6 )
    {
      v8 = (void (__fastcall *)(__int64))RtlDecodePointer(*v7);
      if ( v8 )
        v8(v9);
    }
  }
  if ( !a3 )
  {
    dword_180385010 = 1;
    RtlLeaveCriticalSection(&stru_1803824A0);
    RtlExitUserProcess(ExitStatus);
  }
  return RtlLeaveCriticalSection(&stru_1803824A0);
}
