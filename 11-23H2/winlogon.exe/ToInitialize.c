/*
 * XREFs of ?ToInitialize@@YAKXZ
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_D
 */

ULONG ToInitialize(void)
{
  int v0; // ebx
  CUser *v2; // rcx
  unsigned __int16 v3; // dx
  ULONG TimerId; // [rsp+30h] [rbp+8h] BYREF

  if ( RtlInitializeCriticalSection(&stru_1400E4050) < 0 )
  {
    v0 = -1073741801;
    return RtlNtStatusToDosError(v0);
  }
  dword_1400E3590 = 1;
  TimerId = 5;
  v0 = NtCreateIRTimer(&TimerHandle, &TimerId, 0x1F0003u);
  if ( v0 < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 12;
LABEL_9:
      WPP_SF_D(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v0);
    }
  }
  else
  {
    v0 = TpAllocWait(&Wait, IRTimeoutCallback, 0LL, 0LL);
    if ( v0 < 0 )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 13;
        goto LABEL_9;
      }
    }
  }
  return RtlNtStatusToDosError(v0);
}
