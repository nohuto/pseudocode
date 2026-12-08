/*
 * XREFs of PciDiagRegisterDeviceBlocker
 * Callers:
 *     PciDeviceStartWorker
 *     PciDiagRebuildSleepstudyTreeWorker
 * Callees:
 *     __security_check_cookie
 *     SleepstudyHelperBlockerActiveReference
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerFromDevice
 *     SleepstudyHelperDestroyBlocker
 *     SleepstudyHelperDestroyBlockerBuilder
 */

void __fastcall PciDiagRegisterDeviceBlocker(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  KIRQL v4; // si
  __int64 v5; // rcx
  bool v6; // zf
  _BYTE OutputBuffer[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int128 v10; // [rsp+48h] [rbp-18h]

  v9 = 0LL;
  v8 = 0LL;
  v2 = *(_QWORD *)(a1 + 144);
  OutputBuffer[0] = 0;
  v10 = 0LL;
  if ( v2 )
  {
    while ( ZwPowerInformation(QueryPotentialDripsConstraint, *(PVOID *)(v2 + 280), 0x150u, OutputBuffer, 1u) >= 0 )
    {
      if ( OutputBuffer[0] )
      {
        v3 = *(_QWORD *)(a1 + 144);
        *((_QWORD *)&v10 + 1) = 0LL;
        *(_QWORD *)&v10 = *(_QWORD *)(v3 + 280);
        if ( (int)SleepstudyHelperCreateBlockerFromDevice() >= 0 && (int)SleepstudyHelperBuildBlocker() >= 0 )
        {
          v9 = 0LL;
          v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1848));
          if ( !*(_QWORD *)(a1 + 1864) )
          {
            v5 = v8;
            v8 = 0LL;
            v6 = *(_BYTE *)(a1 + 1856) == 0;
            *(_QWORD *)(a1 + 1864) = v5;
            if ( !v6 )
            {
              SleepstudyHelperBlockerActiveReference();
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1848), v4);
        }
        break;
      }
      v2 = *(_QWORD *)(v2 + 104);
      if ( !v2 )
      {
        break;
      }
    }
    if ( v8 )
    {
      SleepstudyHelperDestroyBlocker();
    }
    if ( v9 )
    {
      SleepstudyHelperDestroyBlockerBuilder();
    }
  }
}
