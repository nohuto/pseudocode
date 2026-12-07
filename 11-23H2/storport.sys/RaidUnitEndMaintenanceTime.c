/*
 * XREFs of RaidUnitEndMaintenanceTime
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zjquuujssstq_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitMaintenanceTime
 *     RaidUnitPoFxIdleComponent
 */

void __fastcall RaidUnitEndMaintenanceTime(PEX_TIMER Timer, __int64 Context)
{
  __int64 v3; // rcx

  if ( Context && RaidUnitCheckAndAcquirePoFx(Context) )
  {
    v3 = *(_QWORD *)(Context + 1792);
    if ( (*(_DWORD *)(v3 + 148) & 1) != 0 )
    {
      if ( (byte_1C0093A06 & 8) != 0 )
      {
        McTemplateK0zjquuujssstq_EtwWriteTransfer(
          Context + 169,
          Context + 160,
          Context + 2024,
          *(const wchar_t **)(*(_QWORD *)(Context + 24) + 4656LL),
          *(_QWORD *)(Context + 24) + 5000LL,
          *(_DWORD *)(*(_QWORD *)(Context + 24) + 56LL),
          *(_BYTE *)(Context + 96),
          *(_BYTE *)(Context + 97),
          *(_BYTE *)(Context + 98),
          Context + 2024,
          (const char *)(Context + 160),
          (const char *)(Context + 169),
          (const char *)(Context + 186),
          *(_DWORD *)(v3 + 144) == 0,
          *(_DWORD *)(v3 + 144));
      }
      *(_DWORD *)(*(_QWORD *)(Context + 1792) + 148LL) &= ~1u;
      RaidUnitPoFxIdleComponent(Context, 0, 0, 0LL);
      if ( *(_DWORD *)(*(_QWORD *)(Context + 1792) + 144LL) )
      {
        RaidUnitMaintenanceTime(Context);
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(Context + 1792) + 136LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 1784));
  }
}
