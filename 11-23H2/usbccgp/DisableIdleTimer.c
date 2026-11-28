/*
 * XREFs of DisableIdleTimer @ 0x1C0002C80
 * Callers:
 *     CheckParentIdleWorker @ 0x1C0004A30 (CheckParentIdleWorker.c)
 *     DispatchFdoSetPower @ 0x1C0004E10 (DispatchFdoSetPower.c)
 *     DispatchFdoPnp @ 0x1C0023CF0 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0006420 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C0006540 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00068C0 (WPP_RECORDER_SF_qLL.c)
 *     StopIdleTimer @ 0x1C002AD80 (StopIdleTimer.c)
 */

int __fastcall DisableIdleTimer(__int64 a1)
{
  _UNKNOWN **v1; // rax
  struct _KMUTANT *v3; // rsi
  int v4; // edx
  int v5; // r8d
  int v6; // edi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v1 = &retaddr;
  if ( *(_BYTE *)(a1 + 1384) != 1 )
  {
    v3 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1376), v4, v5, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v6 = *(_DWORD *)(a1 + 856);
    if ( ((v6 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1376),
          v4,
          7,
          59,
          (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
          *(_QWORD *)(a1 + 32),
          v6,
          2);
      }
      if ( v6 == 1 )
        StopIdleTimer(a1);
    }
    LODWORD(v1) = KeReleaseMutex(v3, 0);
  }
  return (int)v1;
}
