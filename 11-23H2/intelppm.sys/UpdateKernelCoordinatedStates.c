/*
 * XREFs of UpdateKernelCoordinatedStates
 * Callers:
 *     PepUpdateCoordinatedStateWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ProcLibTraceCoordinatedIdleStates
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall UpdateKernelCoordinatedStates(__int64 a1)
{
  int v2; // ebx
  char v4[4]; // [rsp+28h] [rbp-10h]

  *(_BYTE *)(a1 + 40) = 1;
  v2 = ((__int64 (*)(void))qword_1C001F340)();
  if ( v2 >= 0 )
  {
    if ( a1 == qword_1C001F698 )
    {
      ProcLibTraceCoordinatedIdleStates(0);
    }
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = v2;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x19u,
      (LPGUID)&WPP_9a67812f3be535b726a3611c121e2d7f_Traceguids,
      *(_DWORD *)v4);
  }
  return (unsigned int)v2;
}
