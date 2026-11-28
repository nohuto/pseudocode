/*
 * XREFs of IPSecDeRefItomIf @ 0x1C00949B8
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0093520 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00937C8 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0094900 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0094A10 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C019D930 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C019DA0C (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C019DCE4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecDestroyItomIfdb @ 0x1C0258DCC (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C0261D24 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C02623B4 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0262B90 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C0262EBC (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C02634B0 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C0263534 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C0093F14 (IPSecDeRefNlInterface.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, PVOID *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 6, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *((_QWORD *)*a2 + 7);
    if ( v4 )
    {
      IPSecDeRefNlInterface(v4, (__int64)a2);
      *((_QWORD *)*a2 + 7) = 0LL;
    }
    result = WfpNamedPoolFree(0x4D6F7449u, a2);
    *a2 = 0LL;
  }
  return result;
}
