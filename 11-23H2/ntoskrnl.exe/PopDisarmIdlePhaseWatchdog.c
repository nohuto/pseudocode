/*
 * XREFs of PopDisarmIdlePhaseWatchdog
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopProcessSessionDisplayStateChange
 * Callees:
 *     ExFreePoolWithTag
 *     memset
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     ZwPowerInformation
 */

void PopDisarmIdlePhaseWatchdog()
{
  _QWORD InputBuffer[13]; // [rsp+30h] [rbp-68h] BYREF

  if ( PopPdcIdlePhaseWatchdogContext )
  {
    memset(InputBuffer, 0, 0x60uLL);
    LODWORD(InputBuffer[0]) = 21;
    InputBuffer[1] = PopPdcIdlePhaseWatchdogContext;
    ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, 0LL, 0);
    PopAcquireRwLockExclusive((unsigned __int64 *)&xmmword_140C39FC8);
    dword_140C39FE0 = 0;
    if ( qword_140C39FD8 )
    {
      ExFreePoolWithTag(qword_140C39FD8, 'gidP');
      qword_140C39FD8 = 0LL;
    }
    PopReleaseRwLock(&xmmword_140C39FC8);
  }
}
