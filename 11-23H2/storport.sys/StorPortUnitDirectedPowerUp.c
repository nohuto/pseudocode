/*
 * XREFs of StorPortUnitDirectedPowerUp
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pquuutx_EtwWriteTransfer
 *     RaidIsUnitControlSupported
 *     RaidNotifyPoAboutAdaptiveD3Engagement
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitReenablePendingTimer
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     StorPortUnitDirectedPowerUpRequestD0
 */

void __fastcall StorPortUnitDirectedPowerUp(char *Context)
{
  __int64 v2; // r9
  int v3; // ecx
  __int64 *v4; // r8
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx

  if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
  {
    v2 = *((_QWORD *)Context + 224);
    v3 = *(_DWORD *)(v2 + 32);
    if ( (v3 & 0x300) == 0x300 )
    {
      if ( (Context[451] & 4) == 0 )
      {
        RaidNotifyPoAboutAdaptiveD3Engagement((__int64)Context);
      }
      PoFxReportDevicePoweredOn(**((POHANDLE **)Context + 224));
    }
    else
    {
      v4 = (__int64 *)(Context + 24);
      if ( *((_QWORD *)Context + 267) )
      {
        if ( (v3 & 0x80u) != 0 || (*(_BYTE *)(*v4 + 108) & 1) != 0 )
        {
          v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)Context + 267);
          *((_QWORD *)Context + 268) += v5 / 0x2710;
          if ( v5 / 0x2710 >= 0x2710 )
          {
            ++*((_DWORD *)Context + 530);
          }
          if ( !*((_QWORD *)Context + 266) )
          {
            *((_QWORD *)Context + 266) = *(_QWORD *)(*v4 + 5152);
          }
        }
        *((_QWORD *)Context + 267) = 0LL;
        v2 = *((_QWORD *)Context + 224);
      }
      ++*((_DWORD *)Context + 528);
      if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
      {
        McTemplateK0pquuutx_EtwWriteTransfer(
          *v4,
          &EventUnitDirectedPowerUpStart,
          (__int64)v4,
          *(_QWORD *)v2,
          *(_DWORD *)(*v4 + 56),
          Context[96],
          Context[97],
          Context[98]);
      }
      RaidUnitReenablePendingTimer((__int64)Context, 0);
      *(_DWORD *)(*((_QWORD *)Context + 224) + 32LL) |= 8u;
      if ( RaidIsUnitControlSupported((__int64)Context, 5) )
      {
        LOBYTE(v6) = 1;
        RaidUnitSendPoFxPowerRequiredToMiniport((__int64)Context, v6);
      }
      StorPortUnitDirectedPowerUpRequestD0(Context);
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 223));
    }
  }
}
