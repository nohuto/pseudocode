/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x1C000EB00
 * Callers:
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C001F1FC (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001F284 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C001FBE0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoStartDevice @ 0x1C0032F54 (HidpFdoStartDevice.c)
 *     HidpPdoStartDevice @ 0x1C0033D68 (HidpPdoStartDevice.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008430 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     SleepstudyHelper_ComponentActive @ 0x1C0014294 (SleepstudyHelper_ComponentActive.c)
 *     SleepstudyHelper_ComponentInactive @ 0x1C00142CC (SleepstudyHelper_ComponentInactive.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, char a2)
{
  KIRQL v4; // al
  int v5; // edx
  int v6; // r8d
  KIRQL v7; // [rsp+58h] [rbp+10h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v6 = 0;
  v7 = v4;
  if ( a2 == 1 )
    v6 = 2;
  *(_DWORD *)(a1 + 1768) = *(_DWORD *)(a1 + 1768) & 0xFFFFFFFD | v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 672),
      v5,
      9,
      40,
      (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
      *(_QWORD *)a1,
      a2);
  }
  if ( *(_QWORD *)(a1 + 2120) )
  {
    if ( (*(_DWORD *)(a1 + 1768) & 2) != 0 )
      SleepstudyHelper_ComponentInactive();
    else
      SleepstudyHelper_ComponentActive();
  }
  HidFdoRunTimePolicyEngine(a1, &v7);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), v7);
}
