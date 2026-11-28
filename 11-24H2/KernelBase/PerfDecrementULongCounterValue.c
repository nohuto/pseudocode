/*
 * XREFs of PerfDecrementULongCounterValue @ 0x180099D00
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x180099E00 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x18009B718 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfDecrementULongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONG Value)
{
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  unsigned int i; // edx
  __int64 v12; // rcx
  ULONG v14; // ebx

  PerfpRegisterEventProvider();
  if ( Provider && Instance )
  {
    v10 = *(_QWORD *)&Instance[-2].InstanceNameOffset;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(v10 + 224) )
        goto LABEL_11;
      v12 = v10 + 32LL * i + 232;
      if ( *(_DWORD *)v12 == CounterId )
        break;
    }
    if ( !v12 )
    {
LABEL_11:
      v14 = 1168;
      goto LABEL_12;
    }
    if ( (*(_BYTE *)(v12 + 8) & 1) == 0 && *(_DWORD *)(v12 + 16) == 4 )
    {
      _InterlockedAdd((volatile signed __int32 *)((char *)Instance + *(unsigned int *)(v12 + 28)), -Value);
      return 0;
    }
    v14 = 87;
  }
  else
  {
    v14 = 87;
    if ( !Instance )
    {
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
        McTemplateU0qjzqq_EtwEventWriteTransfer(v9, v8, 87, (unsigned int)&PerfNullGuid, 0LL, 0, CounterId);
      return v14;
    }
  }
LABEL_12:
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      Instance->InstanceId,
      (_DWORD)Instance + Instance->InstanceNameOffset,
      v14,
      (_DWORD)Instance,
      (__int64)Instance + Instance->InstanceNameOffset,
      Instance->InstanceId,
      CounterId);
  return v14;
}
