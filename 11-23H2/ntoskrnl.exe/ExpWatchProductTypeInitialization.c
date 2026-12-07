/*
 * XREFs of ExpWatchProductTypeInitialization
 * Callers:
 *     ExInitSystemPhase2
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetNtProductTypeFromLicenseValue
 *     ExpLicenseWatchInitWorker
 *     ExpUpdateProductSuiteTypeInRegistry
 *     KeBugCheckEx
 *     NtClose
 *     NtEnumerateKey
 *     NtNotifyChangeKey
 *     NtOpenKey
 *     NtQueryKey
 *     NtQueryValueKey
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     wcscat_s
 *     wcscpy_s
 *     wcsncmp
 */

char __fastcall ExpWatchProductTypeInitialization(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  PVOID v3; // rsi
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  PVOID v6; // rdi
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  PVOID Pool2; // rax
  NTSTATUS v12; // eax
  size_t v13; // r8
  NTSTATUS v14; // eax
  __int64 v16; // rax
  char v17; // r14
  __int64 v18; // rax
  HANDLE v19; // r12
  NTSTATUS v20; // eax
  ULONG v21; // r15d
  wchar_t *v22; // rsi
  bool v23; // di
  SIZE_T v24; // r14
  _DWORD *v25; // r13
  ULONG_PTR v26; // r8
  ULONG v27; // edx
  ULONG i; // r14d
  __int64 v29; // rax
  __int64 v30; // rdi
  NTSTATUS v31; // eax
  NTSTATUS v32; // eax
  wchar_t *v33; // rax
  __int64 v34; // rcx
  NTSTATUS v35; // eax
  NTSTATUS v36; // eax
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v39; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v44; // [rsp+C0h] [rbp-40h] BYREF
  __int128 KeyInformation; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v46; // [rsp+E0h] [rbp-20h]
  __int128 v47; // [rsp+F0h] [rbp-10h]
  __int128 v48; // [rsp+100h] [rbp+0h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+110h] [rbp+10h] BYREF
  int v50; // [rsp+11Ch] [rbp+1Ch]

  v2 = MmWriteableSharedUserData;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  DestinationString = 0LL;
  ResultLength = 0;
  *(_BYTE *)(MmWriteableSharedUserData + 616) = 1;
  v3 = 0LL;
  KeyHandle = 0LL;
  ValueName = 0LL;
  ExpSetupModeDetected = 0;
  v48 = 0LL;
  ExpSystemSetupInProgress = 0;
  ExpGetNtProductTypeFromLicenseValue((_DWORD *)(v2 + 612), a2);
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Setup");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = NtOpenKey(&ExpSetupKey, 0x2001Fu, &ObjectAttributes);
  if ( v4 < 0 )
  {
    KeBugCheckEx(0x9Au, 2uLL, (unsigned int)v4, 0LL, 0LL);
  }
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(ExpSetupKey, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
  v6 = Object;
  if ( v5 < 0 )
  {
    KeBugCheckEx(0x9Au, 0xBuLL, (unsigned int)v5, 0LL, 0LL);
  }
  RtlInitUnicodeString(&ValueName, L"SetupType");
  v7 = NtQueryValueKey(ExpSetupKey, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x48u, &ResultLength);
  if ( v7 < 0 )
  {
    KeBugCheckEx(0x9Au, 3uLL, (unsigned int)v7, 0LL, 0LL);
  }
  if ( v50 == 1 || v50 == 4 )
  {
    ExpSetupModeDetected = 1;
    *(_BYTE *)(MmWriteableSharedUserData + 616) = 0;
    ObfDereferenceObjectWithTag(v6, 'tlfD');
    v6 = 0LL;
  }
  RtlInitUnicodeString(&ValueName, L"SystemSetupInProgress");
  v8 = NtQueryValueKey(ExpSetupKey, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x48u, &ResultLength);
  if ( v8 < 0 )
  {
    KeBugCheckEx(0x9Au, 3uLL, (unsigned int)v8, 0LL, 0LL);
  }
  if ( v50 == 1 )
  {
    ExpSystemSetupInProgress = 1;
  }
  ExpLicenseWatchInitWorker();
  if ( InitIsWinPEMode )
  {
    ExpControlKey = v6;
    return 1;
  }
  qword_140C31870 = (__int64)ExpWatchProductTypeWork;
  qword_140C31878 = 0LL;
  *(_QWORD *)ExpWatchProductTypeWorkItem = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ProductOptions");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenKey(&ExpProductTypeKey, 0x2001Fu, &ObjectAttributes);
  if ( v9 < 0 )
  {
    if ( !ExpSetupModeDetected )
    {
      KeBugCheckEx(0x9Au, 6uLL, (unsigned int)v9, 0LL, 0LL);
    }
  }
  else
  {
    if ( !ExpSetupModeDetected )
    {
      Object = 0LL;
      v10 = ObReferenceObjectByHandle(ExpProductTypeKey, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
      v3 = Object;
      if ( v10 < 0 )
      {
        KeBugCheckEx(0x9Au, 0xCuLL, (unsigned int)v10, 0LL, 0LL);
      }
    }
    ExpControlKey = v6;
    qword_140C318B8 = v3;
    ExpUpdateProductSuiteTypeInRegistry();
    RtlInitUnicodeString(&ValueName, L"ProductType");
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x22uLL, ' yeK');
    ExpProductTypeValueInfo = (__int64)Pool2;
    if ( Pool2 )
    {
      v12 = NtQueryValueKey(ExpProductTypeKey, &ValueName, KeyValuePartialInformation, Pool2, 0x22u, &ResultLength);
      if ( v12 < 0 )
      {
        if ( !ExpSetupModeDetected )
        {
          KeBugCheckEx(0x9Au, 7uLL, (unsigned int)v12, 0LL, 0LL);
        }
      }
      else
      {
        RtlInitUnicodeString(&ValueName, L"ProductSuite");
        if ( NtQueryValueKey(ExpProductTypeKey, &ValueName, KeyValuePartialInformation, &v48, 0x10u, &ResultLength) != STATUS_BUFFER_OVERFLOW )
        {
          goto LABEL_18;
        }
        ResultLength += 16;
        qword_140C70E08 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, ' yeK');
        if ( !qword_140C70E08 )
        {
          KeBugCheckEx(0x9Au, 0x14uLL, ResultLength, 2uLL, 0LL);
        }
        if ( NtQueryValueKey(
               ExpProductTypeKey,
               &ValueName,
               KeyValuePartialInformation,
               qword_140C70E08,
               ResultLength,
               &ResultLength) >= 0
          || (ExFreePoolWithTag(qword_140C70E08, 0), qword_140C70E08 = 0LL, !ExpSetupModeDetected) )
        {
LABEL_18:
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( aLanmannt[v13] );
          if ( !wcsncmp(L"LanmanNT", (const wchar_t *)(ExpProductTypeValueInfo + 12), v13)
            && InitSafeBootMode == 3
            && !ExpSetupModeDetected )
          {
            v16 = MmWriteableSharedUserData;
            *(_BYTE *)(MmWriteableSharedUserData + 616) = 1;
            *(_DWORD *)(v16 + 612) = 3;
          }
          v14 = NtNotifyChangeKey(
                  ExpProductTypeKey,
                  0LL,
                  ExpWatchProductTypeWorkItem,
                  (PVOID)1,
                  &ExpProductTypeIoSb,
                  0x10000005u,
                  0,
                  &ExpProductTypeChangeBuffer,
                  4u,
                  1u);
          if ( v14 >= 0 )
          {
            RtlInitUnicodeString(
              &DestinationString,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\LicenseInfoSuites");
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
            {
              v39 = 0;
              KeyInformation = 0LL;
              v17 = 0;
              v18 = -1LL;
              v46 = 0LL;
              v47 = 0LL;
              ValueName = 0LL;
              v44 = 0LL;
              do
              {
                ++v18;
              }
              while ( aRegistryMachin_163[v18] );
              ValueName.Length = 2 * (v18 + 64);
              ValueName.MaximumLength = ValueName.Length;
              ValueName.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ValueName.Length, ' yeK');
              if ( !ValueName.Buffer )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, ValueName.Length, 3uLL, 0LL);
              }
              v19 = KeyHandle;
              v20 = NtQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &v39);
              if ( v20 < 0 )
              {
                KeBugCheckEx(0x9Au, 0x13uLL, v20, 1uLL, 0LL);
              }
              v21 = 2 * DWORD2(v46) + 56;
              if ( v21 < DWORD2(v46) || v21 < 2 * (unsigned __int64)(unsigned int)(DWORD2(v46) + 16) )
              {
                v17 = 1;
              }
              v22 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v21, ' yeK');
              if ( !v22 || v17 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v21, 4uLL, 0LL);
              }
              LODWORD(Object) = DWORD2(v47) + 32;
              v23 = (unsigned int)(DWORD2(v47) + 32) < DWORD2(v47);
              v24 = (unsigned int)(DWORD2(v47) + 32);
              v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, ' yeK');
              if ( !v25 || v23 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v24, 5uLL, 0LL);
              }
              ExpLicenseInfoCount = DWORD1(v46);
              v26 = 80LL * DWORD1(v46);
              if ( v26 > 0xFFFFFFFF )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v26, 6uLL, 0LL);
              }
              ExpLicenseInfo = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v26, ' yeK');
              if ( !ExpLicenseInfo )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, 80LL * (unsigned int)ExpLicenseInfoCount, 6uLL, 0LL);
              }
              RtlInitUnicodeString(&v44, L"ConcurrentLimit");
              v27 = 0;
              for ( i = 0; ; v27 = i )
              {
                v36 = NtEnumerateKey(v19, v27, KeyBasicInformation, v22, v21, &v39);
                if ( v36 == STATUS_NO_MORE_ENTRIES )
                {
                  break;
                }
                if ( v36 < 0 )
                {
                  KeBugCheckEx(0x9Au, 0x1AuLL, v36, 0LL, 0LL);
                }
                v22[((unsigned __int64)*((unsigned int *)v22 + 3) >> 1) + 8] = 0;
                wcscpy_s(
                  ValueName.Buffer,
                  (unsigned __int64)ValueName.MaximumLength >> 1,
                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\LicenseInfoSuites");
                wcscat_s(ValueName.Buffer, (unsigned __int64)ValueName.MaximumLength >> 1, L"\\");
                wcscat_s(ValueName.Buffer, (unsigned __int64)ValueName.MaximumLength >> 1, v22 + 8);
                v29 = -1LL;
                do
                {
                  ++v29;
                }
                while ( ValueName.Buffer[v29] );
                ObjectAttributes.RootDirectory = 0LL;
                ValueName.Length = 2 * v29;
                ObjectAttributes.Length = 48;
                ObjectAttributes.ObjectName = &ValueName;
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                v30 = 80LL * i;
                v31 = NtOpenKey((PHANDLE)(v30 + ExpLicenseInfo), 0x2001Fu, &ObjectAttributes);
                if ( v31 < 0 )
                {
                  KeBugCheckEx(0x9Au, 0x16uLL, v31, 1uLL, 0LL);
                }
                v32 = NtQueryValueKey(
                        *(HANDLE *)(v30 + ExpLicenseInfo),
                        &v44,
                        KeyValuePartialInformation,
                        v25,
                        (ULONG)Object,
                        &v39);
                if ( v32 < 0 )
                {
                  KeBugCheckEx(0x9Au, 0x13uLL, v32, 2uLL, 0LL);
                }
                v33 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ValueName.Length, ' yeK');
                *(_QWORD *)(v30 + ExpLicenseInfo + 16) = v33;
                if ( !v33 )
                {
                  KeBugCheckEx(0x9Au, 0x14uLL, ValueName.Length, 7uLL, 0LL);
                }
                wcscpy_s(v33, (unsigned __int64)ValueName.Length >> 1, ValueName.Buffer);
                v34 = v30 + ExpLicenseInfo;
                *(_DWORD *)(v34 + 8) = v25[3];
                *(_QWORD *)(v34 + 48) = v34;
                *(_QWORD *)(v34 + 24) = 0LL;
                *(_QWORD *)(v34 + 40) = ExpWatchLicenseInfoWork;
                v35 = NtNotifyChangeKey(
                        *(HANDLE *)v34,
                        0LL,
                        (PIO_APC_ROUTINE)(v34 + 24),
                        (PVOID)1,
                        (PIO_STATUS_BLOCK)(v34 + 56),
                        0x10000005u,
                        1u,
                        (PVOID)(v34 + 72),
                        4u,
                        1u);
                if ( v35 < 0 )
                {
                  KeBugCheckEx(0x9Au, 0x18uLL, v35, 1uLL, 0LL);
                }
                ++i;
              }
              ExFreePoolWithTag(v22, 0);
              ExFreePoolWithTag(v25, 0);
              ExFreePoolWithTag(ValueName.Buffer, 0);
              NtClose(v19);
            }
            return 1;
          }
          if ( !ExpSetupModeDetected )
          {
            KeBugCheckEx(0x9Au, 8uLL, (unsigned int)v14, 0LL, 0LL);
          }
        }
      }
    }
  }
  return 0;
}
