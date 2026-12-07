/*
 * XREFs of TpReleaseWork
 * Callers:
 *     LdrpDetectDetour
 *     RtlpCtContextFree
 *     RtlpFcFreeChangeRegistration
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     TppCleanupGroupMemberRelease
 *     TppWorkpValidateWork
 */

void TpReleaseWork(PTP_WORK Work)
{
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)TppWorkpValidateWork((__int64)Work, 1, 0) )
  {
    LOBYTE(v2) = TppCleanupGroupMemberRelease((__int64)Work, 1);
    if ( v2 )
    {
      *((_QWORD *)Work + 23) = retaddr;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Work, 0xFFFFFFFF) == 1 )
      {
        (**((void (__fastcall ***)(PTP_WORK))Work + 1))(Work);
      }
    }
  }
}
