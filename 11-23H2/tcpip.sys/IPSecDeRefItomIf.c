/*
 * XREFs of IPSecDeRefItomIf
 * Callers:
 *     IPSecAttemptOffload
 *     IPSecDestroyItomIfdb
 *     IPsecFindAndDeleteSaFromSaList
 *     IPsecIsChecksumOffloadCoexistenceSupported
 *     IPSecIsOffloadStateValid
 *     IPsecIsOptionsOffloadableOnInterface
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPsecOffloadIfCapacity
 *     IPSecPauseOffloadOnInterface
 *     IPSecRebalanceOffloadedSas
 *     IPSecResumeOffloadOnInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     IPSecUninitOffloadParams
 * Callees:
 *     IPSecDeRefNlInterface
 *     WfpNamedPoolFree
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
      IPSecDeRefNlInterface(v4);
      *((_QWORD *)*a2 + 7) = 0LL;
    }
    result = WfpNamedPoolFree('MotI', a2);
    *a2 = 0LL;
  }
  return result;
}
