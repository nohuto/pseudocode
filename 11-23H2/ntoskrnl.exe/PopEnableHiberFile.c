/*
 * XREFs of PopEnableHiberFile
 * Callers:
 *     PopHibernateEvaluation
 *     PopNotifyPolicyDevice
 * Callees:
 *     __security_check_cookie
 *     EmClientQueryRuleState
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     MmAllocateDumpHibernateResources
 *     MmGetHighestPhysicalPage
 *     MmReleaseDumpHibernateResources
 *     MmReturnChargesToLockPagedPool
 *     MmZeroPageFileAtShutdown
 *     ObfDereferenceObjectWithTag
 *     PopCalculateHiberFileSize
 *     PopCheckDisabledReason
 *     PopClearHiberFileSignature
 *     PopCreateHiberFile
 *     PopLogSleepDisabled
 *     PopOpenPowerKey
 *     PopPreallocateHibernateMemory
 *     PopRemoveReasonRecordByReasonCode
 *     PopResetCurrentPolicies
 *     PopZeroHiberFile
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall PopEnableHiberFile(char a1)
{
  PVOID v2; // r14
  unsigned __int64 v3; // rbx
  PVOID v4; // r15
  unsigned __int64 HighestPhysicalPage; // rax
  int v6; // edi
  bool v7; // si
  int v8; // r11d
  int v9; // r11d
  int v10; // r11d
  HANDLE v11; // rbx
  __int64 DumpHibernateResources; // rax
  unsigned __int64 v13; // rsi
  PVOID Pool2; // rax
  int v15; // eax
  char v18[8]; // [rsp+38h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-31h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-29h] BYREF
  LARGE_INTEGER v21; // [rsp+50h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-19h] BYREF
  UNICODE_STRING ValueName; // [rsp+68h] [rbp-9h] BYREF
  UNICODE_STRING v24; // [rsp+78h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+88h] [rbp+17h] BYREF
  int v26; // [rsp+98h] [rbp+27h]

  v21.QuadPart = 0LL;
  v18[0] = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  v26 = 0;
  v24 = 0LL;
  KeyHandle = 0LL;
  v2 = 0LL;
  KeyValueInformation = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  ValueName = 0LL;
  PopRemoveReasonRecordByReasonCode(6);
  PopRemoveReasonRecordByReasonCode(8);
  PopRemoveReasonRecordByReasonCode(22);
  PopRemoveReasonRecordByReasonCode(23);
  PopRemoveReasonRecordByReasonCode(24);
  PopRemoveReasonRecordByReasonCode(25);
  HighestPhysicalPage = MmGetHighestPhysicalPage(0);
  v6 = HighestPhysicalPage >= 0x100000000LL ? 8 : 0;
  v7 = HighestPhysicalPage >= 0x100000000LL;
  if ( !BYTE6(PopCapabilities) )
  {
    v6 = 22;
    v7 = 1;
  }
  if ( PopCheckDisabledReason(2) || PopCheckDisabledReason(1) || PopCheckDisabledReason(15) )
  {
    v6 = v8;
    v7 = 1;
  }
  if ( PopCheckDisabledReason(16) )
  {
    v6 = v9;
    LODWORD(KeyHandle) = -1073741637;
    goto LABEL_42;
  }
  if ( PopCheckDisabledReason(13) )
  {
    v6 = v10;
    v7 = 1;
  }
  if ( !a1 )
  {
    PopHiberEnabled = 0;
    if ( FileObject )
    {
      if ( (unsigned int)MmZeroPageFileAtShutdown() )
      {
        PopZeroHiberFile(PopHiberInfo, (struct _FILE_OBJECT *)FileObject);
      }
      ObfDereferenceObjectWithTag(FileObject, 'bHoP');
      ZwClose(PopHiberInfo);
      ExFreePoolWithTag(qword_140C3CE18, 'rbih');
      memset(&PopHiberInfo, 0, 0xD8uLL);
      v4 = qword_140C3CE50;
      v2 = MemoryMap;
      BYTE8(PopCapabilities) = 0;
      byte_140C3DAB6 = 0;
      byte_140C3DAB2 = 0;
      v15 = PopResetCurrentPolicies();
LABEL_32:
      LODWORD(KeyHandle) = v15;
      v3 = 0LL;
      if ( !v6 )
      {
        goto LABEL_33;
      }
      goto LABEL_42;
    }
LABEL_31:
    v15 = 0;
    goto LABEL_32;
  }
  if ( FileObject )
  {
    goto LABEL_31;
  }
  dword_140C3CE24 = 1601;
  dword_140C3CE44 = 1;
  byte_140C3CE41 = 0;
  dword_140C3CEC8 = 0;
  if ( (int)PopOpenPowerKey(&KeyHandle) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"MaxHuffRatio");
    v11 = KeyHandle;
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x14u,
           &ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      dword_140C3CE44 = HIDWORD(KeyValueInformation);
      if ( (unsigned int)(HIDWORD(KeyValueInformation) - 1) > 0x62 )
      {
        dword_140C3CE44 = 1;
      }
    }
    RtlInitUnicodeString(&ValueName, L"HybridBootAnimationTime");
    v26 = 0;
    KeyValueInformation = 0LL;
    if ( ZwQueryValueKey(v11, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      dword_140C3CE24 = HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&v24, L"MultiPhaseResumeDisabled");
    v26 = 0;
    KeyValueInformation = 0LL;
    if ( ZwQueryValueKey(v11, &v24, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      byte_140C3CE41 = HIDWORD(KeyValueInformation) == 1;
      dword_140C3CEC8 |= 0x20u;
    }
    ZwClose(v11);
  }
  PopHiberEnabled = 1;
  if ( v7 )
  {
    v15 = -1073741637;
    goto LABEL_32;
  }
  DumpHibernateResources = MmAllocateDumpHibernateResources(0x13000uLL);
  v3 = DumpHibernateResources;
  if ( !DumpHibernateResources )
  {
    v6 = 23;
LABEL_57:
    LODWORD(KeyHandle) = -1073741670;
    goto LABEL_42;
  }
  v13 = DumpHibernateResources + 0x200000;
  if ( (DumpHibernateResources & 0x1FFFFF) != 0 )
  {
    v13 = (DumpHibernateResources + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
  }
  if ( v13 - DumpHibernateResources >= 0xA000 )
  {
    v13 = DumpHibernateResources;
  }
  PopCalculateHiberFileSize(&v21, (unsigned __int8 *)v18);
  LODWORD(KeyHandle) = PopCreateHiberFile(v21);
  if ( (int)KeyHandle < 0 )
  {
    v6 = 6;
    goto LABEL_42;
  }
  qword_140C3CE28 = v3;
  qword_140C3CE30 = v13;
  v3 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1C8uLL, 'pamH');
  v2 = Pool2;
  if ( !Pool2 )
  {
    v6 = 24;
    goto LABEL_57;
  }
  MemoryMap = Pool2;
  v2 = 0LL;
  LODWORD(KeyHandle) = PopPreallocateHibernateMemory();
  if ( (int)KeyHandle >= 0 )
  {
    LODWORD(KeyHandle) = 1;
    EmClientQueryRuleState(EM_RULE_DISABLE_MULTI_PHASE_RESUME, &KeyHandle);
    if ( (_DWORD)KeyHandle == 2 )
    {
      dword_140C3CEC8 |= 0x10u;
      byte_140C3CE41 = 1;
    }
    byte_140C3DAB6 = v18[0];
    BYTE8(PopCapabilities) = 1;
    if ( !InitSafeBootMode )
    {
      byte_140C3DAB2 = 1;
    }
    if ( (BYTE8(PopBsdPowerTransitionAtBoot) & 1) == 0 )
    {
      PopClearHiberFileSignature();
    }
    goto LABEL_31;
  }
  v6 = 25;
LABEL_42:
  PopLogSleepDisabled(v6, 8, &KeyHandle, 4uLL);
  if ( v3 )
  {
    MmReleaseDumpHibernateResources(v3, 0x13000uLL);
  }
LABEL_33:
  if ( v4 )
  {
    MmReturnChargesToLockPagedPool((unsigned __int64)v4, Length);
    ExFreePoolWithTag(v4, 0);
    memset(&qword_140C3CE50, 0, 0x78uLL);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'pamH');
    MemoryMap = 0LL;
  }
  return (unsigned int)KeyHandle;
}
