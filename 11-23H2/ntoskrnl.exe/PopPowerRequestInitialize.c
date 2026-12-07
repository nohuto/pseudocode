/*
 * XREFs of PopPowerRequestInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     memset
 *     ObCreateObjectType
 *     PopInitializeTimer
 *     PopInitializeWorkItem
 *     PopPowerRequestStatsInitialize
 *     RtlInitializeGenericTableAvl
 *     RtlInitUnicodeString
 *     TtmIsEnabled
 */

__int64 PopPowerRequestInitialize()
{
  __int64 result; // rax
  __int64 v1; // r8
  char *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-39h] BYREF
  __int128 v6[8]; // [rsp+40h] [rbp-29h] BYREF

  DestinationString = 0LL;
  memset(v6, 0, 0x78uLL);
  RtlInitUnicodeString(&DestinationString, L"PowerRequest");
  BYTE2(v6[0]) |= 0x14u;
  *(_QWORD *)&v6[4] = PopPowerRequestClose;
  LOWORD(v6[0]) = 120;
  *((_QWORD *)&v6[4] + 1) = PopPowerRequestDelete;
  DWORD1(v6[2]) = 512;
  HIDWORD(v6[2]) = 168;
  DWORD2(v6[0]) = 402;
  *(__int128 *)((char *)v6 + 12) = PopPowerRequestMapping;
  HIDWORD(v6[1]) = 2031616;
  result = ObCreateObjectType(&DestinationString, v6, 0LL, &PopPowerRequestObjectType);
  if ( (int)result >= 0 )
  {
    qword_140C3F588 = 0LL;
    PopPowerRequestLock = 0LL;
    PopPowerRequestSpinLock = 0LL;
    PopInitializeWorkItem(
      (__int64)&PopPowerRequestUpdateWorkItem,
      (__int64)PopPowerRequestCallbackWorker,
      (__int64)&PopPowerRequestUpdateQueue);
    qword_140C3F5C8 = v1;
    qword_140C3F5A8 = (__int64)&PopPowerRequestObjectList;
    PopPowerRequestObjectList = &PopPowerRequestObjectList;
    PopPowerRequestUpdateQueue = v1;
    RtlInitializeGenericTableAvl(
      &PopPowerRequestTable,
      (PRTL_AVL_COMPARE_ROUTINE)PopPowerRequestTableCompare,
      (PRTL_AVL_ALLOCATE_ROUTINE)PopPowerRequestStatsDatabaseAllocate,
      (PRTL_AVL_FREE_ROUTINE)PopPowerRequestStatsDatabaseFree,
      0LL);
    v2 = (char *)&unk_140C03599;
    v3 = 6LL;
    do
    {
      *(_WORD *)(v2 - 1) = 0;
      v4 = v2 + 7;
      *(_QWORD *)(v2 + 15) = v2 + 7;
      v2[1] = 6;
      *(_DWORD *)(v2 + 3) = 1;
      v2 += 48;
      *v4 = v4;
      --v3;
    }
    while ( v3 );
    PopExecutionRequiredContext = 0LL;
    PopInitializeTimer(
      (unsigned __int64)&PopPowerRequestExecutionRequiredTimeoutTimer,
      (__int64)PopPowerRequestExecutionRequiredTimeoutCallback,
      0LL,
      (__int64)PopPowerRequestExecutionRequiredTimeoutWorker,
      0LL);
    PopInitializeTimer(
      (unsigned __int64)&PopPowerRequestDebounceTimer,
      (__int64)PopPowerRequestDebounceTimerCallback,
      0LL,
      (__int64)PopPowerRequestDebounceTimerWorker,
      0LL);
    PopPowerRequestStatsInitialize();
    if ( TtmIsEnabled() )
    {
      PopPowerRequestGlobalOverrideMask = 1;
    }
    return 0LL;
  }
  return result;
}
