/*
 * XREFs of ExpWnfLookupPermanentName
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfSubscribeWnfStateChange
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpWnfComposeValueName
 *     ExpWnfGetNameStoreRegistryRoot
 *     ExpWnfSpecializeSecurityDescriptor
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     RtlLengthSecurityDescriptor
 *     RtlValidRelativeSecurityDescriptor
 *     ZwQueryValueKey
 */

__int64 __fastcall ExpWnfLookupPermanentName(unsigned __int64 a1, PSECURITY_DESCRIPTOR **a2)
{
  PSECURITY_DESCRIPTOR *v4; // rdi
  __int64 v5; // rbx
  _EJOB *v6; // rax
  _EJOB *v7; // r14
  char v8; // r15
  NTSTATUS NameStoreRegistryRoot; // ebx
  _DWORD *v10; // rsi
  NTSTATUS i; // eax
  char *v12; // rbx
  ULONG v13; // esi
  ULONG v14; // eax
  unsigned int v15; // esi
  char *v16; // rbx
  _DWORD *v17; // rcx
  PSECURITY_DESCRIPTOR *Pool2; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  char v23; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&ValueName.Length = 2228224LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  v4 = 0LL;
  ValueName.Buffer = (wchar_t *)&v23;
  ExpWnfComposeValueName(a1, &ValueName);
  v5 = (a1 >> 4) & 3;
  if ( (_DWORD)v5 )
  {
    v7 = 0LL;
    v8 = 0;
  }
  else
  {
    v6 = (_EJOB *)PdcCreateWatchdogAroundClientCall();
    v7 = PsAttachSiloToCurrentThread(v6);
    v8 = 1;
  }
  NameStoreRegistryRoot = ExpWnfGetNameStoreRegistryRoot(v5, (volatile signed __int64 *)&KeyHandle);
  if ( NameStoreRegistryRoot < 0 )
  {
    goto LABEL_13;
  }
  v10 = 0LL;
  for ( i = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
        ;
        i = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2 + 3, ResultLength, &ResultLength) )
  {
    NameStoreRegistryRoot = i;
    if ( i != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, ' fnW');
    }
    Pool2 = (PSECURITY_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength + 24, ' fnW');
    v4 = Pool2;
    if ( !Pool2 )
    {
      NameStoreRegistryRoot = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_13;
    }
    v10 = Pool2 + 3;
  }
  if ( i >= 0 )
  {
    if ( v10[1] == 3 )
    {
      v12 = (char *)(v10 + 3);
      *(_OWORD *)v4 = 0LL;
      v4[2] = 0LL;
      v13 = v10[2];
      v4[2] = v12;
      if ( RtlValidRelativeSecurityDescriptor(v12, v13, 0) )
      {
        ExpWnfSpecializeSecurityDescriptor(v4[2]);
        v14 = RtlLengthSecurityDescriptor(v4[2]);
        v15 = v13 - v14;
        v16 = &v12[v14];
        if ( v15 >= 4 )
        {
          v17 = v16 + 4;
          *(_DWORD *)v4 = *(_DWORD *)v16;
          NameStoreRegistryRoot = 0;
          if ( v15 - 4 < 0x10 )
          {
            v17 = 0LL;
          }
          v4[1] = v17;
          *a2 = v4;
          goto LABEL_13;
        }
      }
    }
    NameStoreRegistryRoot = STATUS_UNSUCCESSFUL;
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, ' fnW');
  }
LABEL_13:
  if ( v8 )
  {
    PsDetachSiloFromCurrentThread(v7);
  }
  return (unsigned int)NameStoreRegistryRoot;
}
