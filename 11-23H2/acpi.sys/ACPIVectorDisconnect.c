/*
 * XREFs of ACPIVectorDisconnect
 * Callers:
 *     ACPIEcDisconnectGpeVector
 *     ACPIVectorDisconnect2
 * Callees:
 *     ACPIGpeEnableDisableEvents
 *     ACPIGpeIndexToByteIndex
 *     ACPIGpeInstallRemoveIndex
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIVectorDisconnect(PVOID P)
{
  KIRQL v2; // si
  unsigned int v3; // r8d
  __int64 v4; // rdx
  unsigned int v5; // edi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0xDu,
      (LPGUID)&WPP_7b0d4207db2a3169cd3bb4e871adee9d_Traceguids);
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&GpeTableLock);
  ACPIGpeEnableDisableEvents(0);
  v3 = *(unsigned __int8 *)((unsigned int)ACPIGpeIndexToByteIndex(*(_DWORD *)P) + GpeMap);
  if ( v3 < GpeVectorTableSize )
  {
    v4 = 2LL * v3;
    *((_QWORD *)GpeVectorTable + v4 + 1) = 0LL;
    *((_BYTE *)GpeVectorTable + 8 * v4) = GpeVectorFree;
    GpeVectorFree = v3;
  }
  v5 = 0;
  if ( !ACPIGpeInstallRemoveIndex(*(_DWORD *)P, 2, 0, (char *)P + 25) )
  {
    v5 = -1073741823;
  }
  ACPIGpeEnableDisableEvents(1);
  KeReleaseSpinLock(&GpeTableLock, v2);
  if ( !v5 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v5;
}
