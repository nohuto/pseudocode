/*
 * XREFs of IPSecDeRefItomIf @ 0x1C009E0AC
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C008AB50 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C008AFEC (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C009DD20 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C009DDD0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01AAF8C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C01AB068 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01AC0F4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecDestroyItomIfdb @ 0x1C0263404 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C026BE6C (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C026C510 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026CCE0 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C026D00C (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C026D60C (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C026D690 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     IPSecDeRefNlInterface @ 0x1C008B7BC (IPSecDeRefNlInterface.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a2 + 24LL), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)a2 + 56LL);
    if ( v4 )
    {
      IPSecDeRefNlInterface(v4, a2);
      *(_QWORD *)(*(_QWORD *)a2 + 56LL) = 0LL;
    }
    result = WfpNamedPoolFree(0x4D6F7449u);
    *(_QWORD *)a2 = 0LL;
  }
  return result;
}
