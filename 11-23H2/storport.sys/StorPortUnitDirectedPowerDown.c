/*
 * XREFs of StorPortUnitDirectedPowerDown
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pquuutx_EtwWriteTransfer
 *     RaidIsUnitControlSupported
 *     RaidNotifyPoAboutAdaptiveD3Engagement
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitReenablePendingTimer
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     StorPortUnitDirectedPowerDownRequestD3
 */

void __fastcall StorPortUnitDirectedPowerDown(__int64 Context)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-38h]
  char v6; // [rsp+28h] [rbp-30h]
  char v7; // [rsp+30h] [rbp-28h]
  char v8; // [rsp+38h] [rbp-20h]

  if ( RaidUnitCheckAndAcquirePoFx(Context) )
  {
    v3 = *(_QWORD *)(Context + 1792);
    if ( (*(_DWORD *)(v3 + 32) & 0x300) == 0x300 )
    {
      if ( (*(_BYTE *)(Context + 451) & 4) == 0 )
      {
        RaidNotifyPoAboutAdaptiveD3Engagement(Context);
      }
      PoFxCompleteDirectedPowerDown(**(POHANDLE **)(Context + 1792));
    }
    else
    {
      if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
      {
        v4 = *(_QWORD *)(Context + 24);
        v8 = *(_BYTE *)(Context + 98);
        v7 = *(_BYTE *)(Context + 97);
        v6 = *(_BYTE *)(Context + 96);
        v5 = *(_DWORD *)(v4 + 56);
        McTemplateK0pquuutx_EtwWriteTransfer(v4, &EventUnitDirectedPowerDownStart, v2, *(_QWORD *)v3, v5, v6, v7, v8);
      }
      RaidUnitReenablePendingTimer(Context, 0);
      *(_DWORD *)(*(_QWORD *)(Context + 1792) + 32LL) &= ~8u;
      *(_DWORD *)(*(_QWORD *)(Context + 1792) + 32LL) &= ~0x10u;
      if ( *(_DWORD *)(Context + 976) && (*(_BYTE *)(Context + 449) & 0x40) != 0 )
      {
        *(_BYTE *)(Context + 1782) = 0;
      }
      if ( RaidIsUnitControlSupported(Context, 5) )
      {
        RaidUnitSendPoFxPowerRequiredToMiniport(Context, 0LL);
      }
      StorPortUnitDirectedPowerDownRequestD3((char *)Context);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 1784));
    }
  }
}
