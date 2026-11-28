/*
 * XREFs of PciDiagRegisterDeviceBlocker @ 0x1C0007B18
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C006B730 (PciDiagRebuildSleepstudyTreeWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     SleepstudyHelperBlockerActiveReference @ 0x1C002B330 (SleepstudyHelperBlockerActiveReference.c)
 *     SleepstudyHelperBuildBlocker @ 0x1C0079E88 (SleepstudyHelperBuildBlocker.c)
 *     SleepstudyHelperCreateBlockerFromDevice @ 0x1C0079EB4 (SleepstudyHelperCreateBlockerFromDevice.c)
 *     SleepstudyHelperDestroyBlockerBuilder @ 0x1C0079EE4 (SleepstudyHelperDestroyBlockerBuilder.c)
 */

void __fastcall PciDiagRegisterDeviceBlocker(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // r8
  KIRQL v5; // al
  bool v6; // zf
  KIRQL v7; // si
  _BYTE OutputBuffer[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int128 v11; // [rsp+48h] [rbp-18h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v2 = *(_QWORD *)(a1 + 144);
  OutputBuffer[0] = 0;
  v11 = 0LL;
  if ( v2 )
  {
    while ( ZwPowerInformation(QueryPotentialDripsConstraint, *(PVOID *)(v2 + 280), 0x150u, OutputBuffer, 1u) >= 0 )
    {
      if ( OutputBuffer[0] )
      {
        v3 = *(_QWORD *)(a1 + 144);
        *((_QWORD *)&v11 + 1) = 0LL;
        v4 = *(_QWORD *)(a1 + 128);
        *(_QWORD *)&v11 = *(_QWORD *)(v3 + 280);
        if ( (int)SleepstudyHelperCreateBlockerFromDevice(v11, &v11, v4, &v9) >= 0
          && (int)SleepstudyHelperBuildBlocker(v9, &v10) >= 0 )
        {
          v9 = 0LL;
          v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1848));
          v6 = *(_BYTE *)(a1 + 1856) == 0;
          v7 = v5;
          *(_QWORD *)(a1 + 1864) = v10;
          if ( !v6 )
            SleepstudyHelperBlockerActiveReference();
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1848), v7);
        }
        break;
      }
      v2 = *(_QWORD *)(v2 + 104);
      if ( !v2 )
        break;
    }
    if ( v9 )
      SleepstudyHelperDestroyBlockerBuilder();
  }
}
