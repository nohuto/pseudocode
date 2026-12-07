/*
 * XREFs of RaUnitRequestPowerUp
 * Callers:
 *     RaidStartIoPacket
 *     RaidUnitPendingDpcRoutine
 * Callees:
 *     RaidPauseUnitQueue
 *     RaidResumeUnitQueue
 *     WPP_SF_
 */

__int64 __fastcall RaUnitRequestPowerUp(__int64 a1)
{
  unsigned __int32 v2; // esi
  __int32 v3; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = -1073741823;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  v3 = 1;
  if ( *(_DWORD *)(a1 + 492) == 1 || *(char *)(a1 + 448) < 0 || *(_BYTE *)(a1 + 500) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    RaidPauseUnitQueue(a1);
    v2 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 8), 2u, (POWER_STATE)1, 0LL, 0LL, 0LL);
    if ( v2 == 259 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x40u, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids);
      }
      *(_BYTE *)(a1 + 448) |= 0x80u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v3 = 0;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Fu, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids);
      }
      RaidResumeUnitQueue(a1);
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 1808), v3);
  }
  return v2;
}
