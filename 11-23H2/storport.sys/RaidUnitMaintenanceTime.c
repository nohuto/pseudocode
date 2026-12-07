/*
 * XREFs of RaidUnitMaintenanceTime
 * Callers:
 *     RaidUnitEndMaintenanceTime
 *     RaidUnitIoCoalescingCallback
 *     RaidUnitPowerSettingCallback
 * Callees:
 *     McTemplateK0zjquuujsss_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxActivateComponent
 */

void __fastcall RaidUnitMaintenanceTime(__int64 CallbackContext)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax

  if ( RaidUnitCheckAndAcquirePoFx(CallbackContext) )
  {
    v2 = *(_QWORD *)(CallbackContext + 1792);
    v3 = *(_DWORD *)(v2 + 32);
    if ( (v3 & 0x100) != 0
      && (v3 & 0x400) != 0
      && (v3 & 0x800) == 0
      && !_interlockedbittestandset((volatile signed __int32 *)(v2 + 148), 0) )
    {
      v4 = *(_QWORD *)(CallbackContext + 1792);
      if ( (__int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v4 + 136)) <= 864000000000LL )
      {
        *(_DWORD *)(v4 + 148) &= ~1u;
      }
      else
      {
        if ( !*(_QWORD *)(v4 + 128) )
        {
          *(_QWORD *)(*(_QWORD *)(CallbackContext + 1792) + 128LL) = ExAllocateTimer(
                                                                       RaidUnitEndMaintenanceTime,
                                                                       (PVOID)CallbackContext,
                                                                       0);
        }
        v5 = *(_QWORD *)(CallbackContext + 1792);
        if ( *(_QWORD *)(v5 + 128) )
        {
          if ( (byte_1C0093A06 & 8) != 0 )
          {
            McTemplateK0zjquuujsss_EtwWriteTransfer(
              CallbackContext + 169,
              CallbackContext + 160,
              CallbackContext + 2024,
              *(const wchar_t **)(*(_QWORD *)(CallbackContext + 24) + 4656LL),
              *(_QWORD *)(CallbackContext + 24) + 5000LL,
              *(_DWORD *)(*(_QWORD *)(CallbackContext + 24) + 56LL),
              *(_BYTE *)(CallbackContext + 96),
              *(_BYTE *)(CallbackContext + 97),
              *(_BYTE *)(CallbackContext + 98),
              CallbackContext + 2024,
              (const char *)(CallbackContext + 160),
              (const char *)(CallbackContext + 169),
              (const char *)(CallbackContext + 186));
          }
          RaidUnitPoFxActivateComponent(CallbackContext, 0, 2u, 0LL);
          *(_DWORD *)(*(_QWORD *)(CallbackContext + 1792) + 144LL) = 0;
          ExSetTimer(*(PEX_TIMER *)(*(_QWORD *)(CallbackContext + 1792) + 128LL), -600000000LL, 0LL, 0LL);
        }
        else
        {
          *(_DWORD *)(v5 + 148) &= ~1u;
        }
      }
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(CallbackContext + 1784));
  }
}
