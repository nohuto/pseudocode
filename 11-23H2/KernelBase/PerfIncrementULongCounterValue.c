/*
 * XREFs of PerfIncrementULongCounterValue @ 0x180059F50
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x180075BB4 (McGenEventRegister_EtwEventRegister.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180165734 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfIncrementULongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONG Value)
{
  unsigned int v4; // edi
  __int64 v9; // rdx
  unsigned int v10; // ecx
  _DWORD *v11; // rax
  ULONG v12; // esi
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v4 = 0;
  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_180378D58);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister_EtwEventRegister(
                           v16,
                           v15,
                           &PCW_EVENT_PROVIDER_Context,
                           &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_180378D58);
  }
  if ( Provider && Instance )
  {
    v9 = *(_QWORD *)&Instance[-2].InstanceNameOffset;
    v10 = *(_DWORD *)(v9 + 224);
    if ( !v10 )
      goto LABEL_8;
    v11 = (_DWORD *)(v9 + 232);
    while ( *v11 != CounterId )
    {
      ++v4;
      v11 += 8;
      if ( v4 >= v10 )
        goto LABEL_8;
    }
    v13 = 32LL * v4 + v9 + 232;
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 8) & 1) == 0 && *(_DWORD *)(v13 + 16) == 4 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)((char *)Instance + *(unsigned int *)(v13 + 28)), Value);
        return 0;
      }
      v12 = 87;
    }
    else
    {
LABEL_8:
      v12 = 1168;
    }
  }
  else
  {
    v12 = 87;
    if ( !Instance )
    {
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
        McTemplateU0qjzqq_EtwEventWriteTransfer(
          (_DWORD)Provider,
          (_DWORD)Instance,
          87,
          (unsigned int)&PerfNullGuid,
          0LL,
          0,
          CounterId);
      return v12;
    }
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      Instance->InstanceId,
      (_DWORD)Instance + Instance->InstanceNameOffset,
      v12,
      (_DWORD)Instance,
      (__int64)Instance + Instance->InstanceNameOffset,
      Instance->InstanceId,
      CounterId);
  return v12;
}
