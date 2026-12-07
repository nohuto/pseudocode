/*
 * XREFs of HUBMISC_NotifyDeviceRemovalIfDeviceSupportsReattach
 * Callers:
 *     HUBPSM20_Disconnected
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBMISC_NotifyDeviceRemovalIfDeviceSupportsReattach(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 1336);
  if ( (result & 2) != 0 )
  {
    result = *(_QWORD *)a1;
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 2352LL) & 0x10) == 0 && (*(_BYTE *)(a1 + 192) & 1) == 0 )
    {
      result = *(_QWORD *)(a1 + 1328);
      if ( !_InterlockedExchange((volatile __int32 *)(result + 2240), 1) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1328) + 1632LL) & 2) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 1336), 0x10u);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 1432), 4u, 5u, 0x66u, &WPP_e2814ce68acd3358790befd2e896c442_Traceguids);
        }
        result = (__int64)g_ExNotifyBootDeviceRemoval;
        if ( g_ExNotifyBootDeviceRemoval )
        {
          return g_ExNotifyBootDeviceRemoval(*(_QWORD *)(*(_QWORD *)(a1 + 1328) + 2232LL));
        }
      }
    }
  }
  return result;
}
