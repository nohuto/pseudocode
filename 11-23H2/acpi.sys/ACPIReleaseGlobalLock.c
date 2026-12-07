/*
 * XREFs of ACPIReleaseGlobalLock
 * Callers:
 *     ACPIIoctlReleaseGlobalLock
 *     GlobalLockEventHandler
 * Callees:
 *     ACPIAcquireHardwareGlobalLock
 *     ACPIReleaseHardwareGlobalLock
 *     ACPIStartNextGlobalLockRequest
 *     WPP_RECORDER_SF_i
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ACPIReleaseGlobalLock(__int64 a1)
{
  __int64 v2; // rcx
  int v5; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)AcpiInformation + 9);
  if ( a1 == v2 )
  {
    if ( (*((_DWORD *)AcpiInformation + 20))-- == 1 )
    {
      *((_QWORD *)AcpiInformation + 9) = 0LL;
      ACPIReleaseHardwareGlobalLock();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_i(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          3u,
          0x11u,
          (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
          a1);
      }
      if ( *((_UNKNOWN **)AcpiInformation + 6) != (_UNKNOWN *)((char *)AcpiInformation + 48)
        && ACPIAcquireHardwareGlobalLock(*((volatile signed __int32 **)AcpiInformation + 5)) )
      {
        ACPIStartNextGlobalLockRequest();
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = *((_DWORD *)AcpiInformation + 20);
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0x10u,
        (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
        *((_QWORD *)AcpiInformation + 9),
        v5);
    }
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0xFu,
        (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
        v2,
        a1);
    }
    return 3222536215LL;
  }
}
