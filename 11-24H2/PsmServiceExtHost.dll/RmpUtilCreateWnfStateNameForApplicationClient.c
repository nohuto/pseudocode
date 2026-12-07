/*
 * XREFs of ?RmpUtilCreateWnfStateNameForApplicationClient@@YAJPEAT_RM_SID@@KPEAU_WNF_STATE_NAME@@@Z
 * Callers:
 *     ?CreateCommitMemoryWnfStates@ResourceManager@ExecutionModel@@SAJPEAT_RM_SID@@PEAU_WNF_STATE_NAME@@1@Z
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?RmpUtilCreateSecurityDescriptorForApplicationWnf@@YAJPEAT_RM_SID@@PEAPEAX@Z
 */

__int64 __fastcall RmpUtilCreateWnfStateNameForApplicationClient(
        union _RM_SID *a1,
        ULONG a2,
        struct _WNF_STATE_NAME *a3)
{
  int v5; // eax
  PSECURITY_DESCRIPTOR v6; // rdi
  NTSTATUS WnfStateName; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+78h] [rbp+20h] BYREF

  SecurityDescriptor = 0LL;
  v5 = RmpUtilCreateSecurityDescriptorForApplicationWnf(a1, &SecurityDescriptor);
  v6 = SecurityDescriptor;
  WnfStateName = v5;
  if ( v5 >= 0 )
  {
    WnfStateName = NtCreateWnfStateName(a3, WnfTemporaryStateName, WnfDataScopeSystem, 0, 0LL, a2, SecurityDescriptor);
    if ( WnfStateName >= 0 )
    {
      WnfStateName = 0;
    }
  }
  if ( v6 )
  {
    HampFreeHeap(v6);
  }
  return (unsigned int)WnfStateName;
}
