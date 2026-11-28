/*
 * XREFs of IPSecDeRefItomIf @ 0x1C009E82C
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C008B2D0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C008B76C (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C009E4A0 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C009E550 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01ABE3C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C01ABF18 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01ACFA4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecDestroyItomIfdb @ 0x1C0264438 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C026CEBC (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C026D560 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026DD30 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C026E05C (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C026E65C (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C026E6E0 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     IPSecDeRefNlInterface @ 0x1C008BF3C (IPSecDeRefNlInterface.c)
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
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
