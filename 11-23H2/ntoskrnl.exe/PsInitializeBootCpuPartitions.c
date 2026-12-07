/*
 * XREFs of PsInitializeBootCpuPartitions
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeIsEmptyAffinityEx
 *     KiOrAffinityEx
 *     memmove
 *     memset
 *     ObfDereferenceObjectWithTag
 *     PsCpuPartitionMoveCpus
 *     PsCreateCpuPartition
 *     PspCopyNodeRelativeMaskToAffinityEx
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToInteger
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 */

__int64 PsInitializeBootCpuPartitions()
{
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v1; // rdi
  unsigned __int16 *v2; // r13
  _WORD *v3; // rsi
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  void *v7; // r12
  ULONG v8; // r15d
  NTSTATUS v9; // eax
  ULONG v10; // ebx
  NTSTATUS v11; // eax
  unsigned int v12; // eax
  size_t v13; // r8
  unsigned __int16 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 Length; // [rsp+20h] [rbp-99h]
  PULONG ResultLength; // [rsp+28h] [rbp-91h]
  HANDLE v20; // [rsp+30h] [rbp-89h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-81h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+70h] [rbp-49h] BYREF
  UNICODE_STRING String; // [rsp+78h] [rbp-41h] BYREF
  _QWORD v25[2]; // [rsp+88h] [rbp-31h] BYREF
  _QWORD v26[2]; // [rsp+98h] [rbp-21h] BYREF
  _DWORD v27[2]; // [rsp+A8h] [rbp-11h] BYREF
  char *v28; // [rsp+B0h] [rbp-9h]
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-1h] BYREF
  ULONG v30; // [rsp+120h] [rbp+67h] BYREF
  ULONG Value; // [rsp+128h] [rbp+6Fh] BYREF
  ULONG v32; // [rsp+130h] [rbp+77h]
  HANDLE Handle; // [rsp+138h] [rbp+7Fh] BYREF

  v25[0] = 11665584LL;
  Object = 0LL;
  Value = 0;
  v25[1] = L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\Session Manager\\kernel\\CPU Partitions";
  v30 = 0;
  v26[1] = L"Masks";
  v27[1] = 0;
  v26[0] = 786442LL;
  String = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v20 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x640uLL, 'PpsP');
  v1 = Pool2;
  if ( Pool2 )
  {
    v2 = Pool2 + 268;
    *((_QWORD *)Pool2 + 67) = 2097153LL;
    memset(Pool2 + 272, 0, 0x100uLL);
    v3 = v1 + 400;
    *((_QWORD *)v1 + 100) = 2097153LL;
    memset(v1 + 404, 0, 0x100uLL);
    v27[0] = 256;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v25;
    v28 = (char *)v1;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v4 = ZwOpenKey(&KeyHandle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
    v5 = v4;
    if ( v4 < 0 )
    {
      if ( v4 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
LABEL_5:
        ExFreePoolWithTag(v1, 0);
        goto LABEL_6;
      }
LABEL_4:
      v5 = 0;
      goto LABEL_5;
    }
    v7 = v1 + 532;
    v8 = 0;
    v9 = ZwEnumerateKey(KeyHandle, 0, KeyBasicInformation, v1 + 532, 0x216u, &v30);
    if ( v9 == STATUS_NO_MORE_ENTRIES )
    {
      goto LABEL_4;
    }
    while ( 1 )
    {
      v32 = ++v8;
      if ( v9 >= 0 )
      {
        v1[((unsigned __int64)*((unsigned int *)v1 + 269) >> 1) + 540] = 0;
        RtlInitUnicodeString(&DestinationString, v1 + 540);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v5 = ZwOpenKey(&v20, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
        if ( v5 < 0 )
        {
          goto LABEL_5;
        }
        ObjectAttributes.RootDirectory = v20;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v26;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v5 = ZwOpenKey(&Handle, KEY_QUERY_VALUE, &ObjectAttributes);
        if ( v5 < 0 )
        {
          goto LABEL_5;
        }
        v10 = 0;
        v11 = ZwEnumerateValueKey(Handle, 0, KeyValueFullInformation, v1 + 128, 0x118u, &v30);
        if ( v11 != STATUS_NO_MORE_ENTRIES )
        {
          do
          {
            ++v10;
            if ( v11 >= 0 )
            {
              *(_DWORD *)(&String.MaximumLength + 1) = 0;
              String.Buffer = v1 + 138;
              String.Length = v1[136];
              String.MaximumLength = String.Length;
              if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) >= 0 )
              {
                memset(v1, 0, 0x100uLL);
                v12 = *((_DWORD *)v1 + 67);
                v13 = 256LL;
                if ( v12 <= 0x100 )
                {
                  v13 = v12;
                }
                memmove(v1, (char *)v1 + *((unsigned int *)v1 + 66) + 256, v13);
                PspCopyNodeRelativeMaskToAffinityEx(Value, (__int64)v27, v2);
                v14 = 0;
                if ( v1 != (unsigned __int16 *)-800LL )
                {
                  v14 = v1[401];
                }
                KiOrAffinityEx((char *)v1 + 800, v2, (_BYTE *)v1 + 800, v14);
              }
            }
            v11 = ZwEnumerateValueKey(Handle, v10, KeyValueFullInformation, v1 + 128, 0x118u, &v30);
          }
          while ( v11 != STATUS_NO_MORE_ENTRIES );
          v8 = v32;
          v7 = v1 + 532;
        }
        if ( (unsigned int)KeIsEmptyAffinityEx(v1 + 400) )
        {
          goto LABEL_33;
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.SecurityDescriptor = (PVOID)PsCpuPartitionDefaultSd;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        if ( (int)PsCreateCpuPartition(
                    (__int64)&ObjectAttributes,
                    v15,
                    v16,
                    &Object,
                    Length,
                    (__int64)ResultLength,
                    (__int64)v20,
                    (__int64)KeyHandle,
                    *(__int64 *)&ObjectAttributes.Length,
                    PspCpuPartitionDirectoryHandle) >= 0 )
        {
          if ( (int)PsCpuPartitionMoveCpus((__int64)Object, v17, (char *)v1 + 800) >= 0 )
          {
            memset(v1 + 404, 0, 8LL * (unsigned __int16)*v3);
            *v3 = 1;
LABEL_33:
            ZwClose(v20);
            v20 = 0LL;
            ZwClose(Handle);
            Handle = 0LL;
            goto LABEL_34;
          }
          ObfDereferenceObjectWithTag(Object, 'tlfD');
        }
      }
LABEL_34:
      v9 = ZwEnumerateKey(KeyHandle, v8, KeyBasicInformation, v7, 0x216u, &v30);
      if ( v9 == STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_4;
      }
    }
  }
  v5 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_6:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v20 )
  {
    ZwClose(v20);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v5;
}
