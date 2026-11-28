/*
 * XREFs of PerfDecrementULongCounterValue @ 0x18005C760
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x180075BB4 (McGenEventRegister_EtwEventRegister.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180165734 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfDecrementULongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONG Value)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // r8d
  _DWORD *v11; // rcx
  ULONG v12; // ebx
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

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
    v8 = *(_QWORD *)&Instance[-2].InstanceNameOffset;
    v9 = 0LL;
    v10 = *(_DWORD *)(v8 + 224);
    if ( !v10 )
      goto LABEL_8;
    v11 = (_DWORD *)(v8 + 232);
    while ( *v11 != CounterId )
    {
      v9 = (unsigned int)(v9 + 1);
      v11 += 8;
      if ( (unsigned int)v9 >= v10 )
        goto LABEL_8;
    }
    v13 = 32 * v9 + v8 + 232;
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 8) & 1) == 0 && *(_DWORD *)(v13 + 16) == 4 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)((char *)Instance + *(unsigned int *)(v13 + 28)), -Value);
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
