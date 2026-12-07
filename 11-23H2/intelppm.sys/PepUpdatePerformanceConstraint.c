/*
 * XREFs of PepUpdatePerformanceConstraint
 * Callers:
 *     PepDevicePowerControlCallback
 * Callees:
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall PepUpdatePerformanceConstraint(__int64 a1)
{
  unsigned int v2; // edi
  char v4[4]; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = *(_DWORD *)(a1 + 56);
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (ULONG)2,
      0x27u,
      (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids,
      *(_DWORD *)v4);
  }
  v2 = 0;
  if ( *(_QWORD *)(a1 + 1184) )
  {
    _m_prefetchw((const void *)(a1 + 1180));
    if ( !(unsigned __int8)_InterlockedOr((volatile signed __int32 *)(a1 + 1180), 1u) )
    {
      IoQueueWorkItem(*(PIO_WORKITEM *)(a1 + 1184), PepUpdatePerformanceConstraintWorker, CriticalWorkQueue, 0LL);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
