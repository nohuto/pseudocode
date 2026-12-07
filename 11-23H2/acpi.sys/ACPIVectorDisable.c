/*
 * XREFs of ACPIVectorDisable
 * Callers:
 *     ACPIEcMaskInterrupt
 *     ACPIVectorDisable2
 * Callees:
 *     ACPIGpeEnableDisableEvents
 *     ACPIGpeIndexToGpeRegister
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ACPIVectorDisable(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // esi
  __int64 v3; // rbx
  KIRQL v4; // di
  char v5; // dl
  char v7[4]; // [rsp+28h] [rbp-10h]

  v2 = *a2;
  v3 = (unsigned int)ACPIGpeIndexToGpeRegister(*a2);
  v4 = KeAcquireSpinLockRaiseToDpc(&GpeTableLock);
  ACPIGpeEnableDisableEvents(0);
  v5 = ~(1 << (v2 & 7));
  *((_BYTE *)GpeEnable + v3) &= v5;
  *((_BYTE *)GpeCurEnable + v3) &= v5;
  ACPIGpeEnableDisableEvents(1);
  KeReleaseSpinLock(&GpeTableLock, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0xCu,
      (LPGUID)&WPP_7b0d4207db2a3169cd3bb4e871adee9d_Traceguids,
      *(_DWORD *)v7);
  }
  return 0LL;
}
