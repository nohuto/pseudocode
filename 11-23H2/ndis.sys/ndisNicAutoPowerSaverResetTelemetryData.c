/*
 * XREFs of ?ndisNicAutoPowerSaverResetTelemetryData@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 *     ?ndisSelectiveSuspendInitialize@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     memset
 */

void __fastcall ndisNicAutoPowerSaverResetTelemetryData(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rsi
  KIRQL v2; // di

  if ( (a1->PMHardwareCapabilities.Flags & 6) != 0 )
  {
    SelectiveSuspend = a1->SelectiveSuspend;
    if ( SelectiveSuspend )
    {
      v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1->SelectiveSuspend);
      memset((char *)SelectiveSuspend + 704, 0, 0x390uLL);
      *((_QWORD *)SelectiveSuspend + 89) = *((_QWORD *)SelectiveSuspend + 84);
      *((_DWORD *)SelectiveSuspend + 176) = *((_DWORD *)SelectiveSuspend + 161);
      *((_QWORD *)SelectiveSuspend + 90) = *((_QWORD *)SelectiveSuspend + 86);
      *((_QWORD *)SelectiveSuspend + 91) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v2);
    }
  }
}
