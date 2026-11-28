/*
 * XREFs of GetHidclassCollection @ 0x1C000B310
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C00058F4 (HidpCopyInputReportToUser.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HidpRestrictAccess @ 0x1C000E230 (HidpRestrictAccess.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C001D3E4 (CompleteQueuedIrpsForPolled.c)
 *     HidpPolledReadComplete @ 0x1C001D970 (HidpPolledReadComplete.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x1C001DB60 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1C001DBE0 (HidpPolledTimerDpc.c)
 *     HidpPdoRegisterDeviceInterface @ 0x1C003338C (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoSetProperties @ 0x1C00339B4 (HidpPdoSetProperties.c)
 *     HidpPdoStartDevice @ 0x1C0033D68 (HidpPdoStartDevice.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x1C0033F9C (HidpPdoUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001BCD4 (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, __int64 a2)
{
  char *v2; // r8
  char *v3; // rbx
  unsigned int v5; // r10d
  int v6; // eax
  char *v7; // rcx

  v2 = *(char **)(a1 + 152);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_8;
  if ( v2 == MmBadPointer )
    goto LABEL_8;
  v5 = *(_DWORD *)(a1 + 168);
  v6 = 0;
  if ( !v5 )
    goto LABEL_8;
  while ( 1 )
  {
    v7 = &v2[424 * v6];
    if ( *(_DWORD *)v7 == (_DWORD)a2 )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_8;
  }
  v3 = &v2[424 * v6];
  if ( !v7 )
LABEL_8:
    TraceLoggingGetClassCollectionFailed(a1, a2);
  return v3;
}
