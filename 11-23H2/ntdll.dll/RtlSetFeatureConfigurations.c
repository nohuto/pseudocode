/*
 * XREFs of RtlSetFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     ZwSetSystemInformation
 */

NTSTATUS RtlSetFeatureConfigurations(
        PRTL_FEATURE_CHANGE_STAMP PreviousChangeStamp,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CONFIGURATION_UPDATE ConfigurationUpdates,
        SIZE_T ConfigurationUpdateCount)
{
  int v7; // ebx
  unsigned __int64 v8; // rbx
  int v9; // ebp
  char *Heap; // rax
  void *v11; // rdi

  if ( ConfigurationUpdateCount > 0xFFFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = 32LL * (unsigned int)ConfigurationUpdateCount;
  v9 = ConfigurationUpdateCount;
  if ( v8 > 0xFFFFFFFF || (unsigned int)v8 >= 0xFFFFFFE8 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(v8 + 24));
  v11 = Heap;
  if ( !Heap )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *(_DWORD *)Heap = 0;
  *((_DWORD *)Heap + 4) = ConfigurationType;
  if ( PreviousChangeStamp )
  {
    *((_QWORD *)Heap + 1) = *PreviousChangeStamp;
  }
  *((_DWORD *)Heap + 5) = v9;
  memmove(Heap + 24, ConfigurationUpdates, (unsigned int)v8);
  v7 = ZwSetSystemInformation(SystemFeatureConfigurationInformation, v11, v8 + 24);
  if ( v7 >= 0 )
  {
    v7 = 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v7;
}
