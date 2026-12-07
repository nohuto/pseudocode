/*
 * XREFs of PerfInfoLogSysCallExit
 * Callers:
 *     KiSystemCall64
 *     KiTrackSystemCallExit
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     PsGetCurrentServerSilo
 */

__int64 __fastcall PerfInfoLogSysCallExit(__int64 a1)
{
  PESILO CurrentServerSilo; // rax
  int v4; // [rsp+30h] [rbp-28h] BYREF
  int *v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  v7 = 0;
  v5 = &v4;
  v4 = a1;
  v6 = 4;
  CurrentServerSilo = PsGetCurrentServerSilo();
  EtwTraceSiloKernelEvent((__int64)CurrentServerSilo, (int)&v5, 1, 0x40000040u, 3892, 5249026);
  return a1;
}
