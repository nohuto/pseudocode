/*
 * XREFs of PerfIncrementULongLongCounterValue @ 0x180099850
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x180099E00 (PerfpRegisterEventProvider.c)
 *     PerfpFindCounter @ 0x180099E80 (PerfpFindCounter.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x18009B718 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfIncrementULongLongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONGLONG Value)
{
  char v5; // si
  int v8; // edx
  int v9; // ecx
  char v10; // r8
  __int64 Counter; // rax
  ULONG v13; // ebx

  v5 = CounterId;
  PerfpRegisterEventProvider();
  v10 = 1;
  if ( Provider && Instance )
  {
    Counter = PerfpFindCounter(*(_QWORD *)&Instance[-2].InstanceNameOffset);
    if ( Counter )
    {
      if ( ((unsigned __int8)v10 & *(_BYTE *)(Counter + 8)) == 0 && *(_DWORD *)(Counter + 16) == 8 )
      {
        _InterlockedAdd64((volatile signed __int64 *)((char *)Instance + *(unsigned int *)(Counter + 28)), Value);
        return 0;
      }
      v13 = 87;
    }
    else
    {
      v13 = 1168;
    }
  }
  else
  {
    v13 = 87;
    if ( !Instance )
    {
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
        McTemplateU0qjzqq_EtwEventWriteTransfer(v9, v8, 87, (unsigned int)&PerfNullGuid, 0LL, 0, v5);
      return v13;
    }
  }
  if ( ((unsigned __int8)v10 & (unsigned __int8)Microsoft_Windows_Diagnosis_PCWEnableBits) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      Instance->InstanceId,
      (_DWORD)Instance + Instance->InstanceNameOffset,
      v13,
      (_DWORD)Instance,
      (__int64)Instance + Instance->InstanceNameOffset,
      Instance->InstanceId,
      v5);
  return v13;
}
