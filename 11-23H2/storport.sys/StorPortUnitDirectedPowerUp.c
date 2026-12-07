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
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // ecx
  __int64 *v5; // r8
  unsigned __int64 v6; // rcx

  if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
  {
    v3 = *((_QWORD *)Context + 224);
    v4 = *(_DWORD *)(v3 + 32);
    if ( (v4 & 0x300) == 0x300 )
    {
      if ( (Context[451] & 4) == 0 )
      {
        RaidNotifyPoAboutAdaptiveD3Engagement((__int64)Context, 768LL, v2, v3);
      }
      PoFxReportDevicePoweredOn(**((POHANDLE **)Context + 224));
    }
    else
    {
      v5 = (__int64 *)(Context + 24);
      if ( *((_QWORD *)Context + 267) )
      {
        if ( (v4 & 0x80u) != 0 || (*(_BYTE *)(*v5 + 108) & 1) != 0 )
        {
          v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)Context + 267);
          *((_QWORD *)Context + 268) += v6 / 0x2710;
          if ( v6 / 0x2710 >= 0x2710 )
          {
            ++*((_DWORD *)Context + 530);
          }
          if ( !*((_QWORD *)Context + 266) )
          {
            *((_QWORD *)Context + 266) = *(_QWORD *)(*v5 + 5152);
          }
        }
        *((_QWORD *)Context + 267) = 0LL;
        v3 = *((_QWORD *)Context + 224);
      }
      ++*((_DWORD *)Context + 528);
      if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
      {
        McTemplateK0pquuutx_EtwWriteTransfer(
          *v5,
          &EventUnitDirectedPowerUpStart,
          (__int64)v5,
          *(_QWORD *)v3,
          *(_DWORD *)(*v5 + 56),
          Context[96],
          Context[97],
          Context[98]);
      }
      RaidUnitReenablePendingTimer((__int64)Context, 0);
      *(_DWORD *)(*((_QWORD *)Context + 224) + 32LL) |= 8u;
      if ( RaidIsUnitControlSupported((__int64)Context, 5) )
      {
        RaidUnitSendPoFxPowerRequiredToMiniport((__int64)Context, 1u);
      }
      StorPortUnitDirectedPowerUpRequestD0(Context);
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 223));
    }
  }
}
