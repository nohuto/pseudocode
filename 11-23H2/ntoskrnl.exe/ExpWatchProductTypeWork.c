/*
 * XREFs of ExpWatchProductTypeWork
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmInitializeThreadInfo
 *     CmpLockRegistryFreezeAware
 *     CmpUnlockRegistry
 *     CmSizeOfThreadInfo
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     NtDeleteValueKey
 *     NtFlushKey
 *     NtNotifyChangeKey
 *     NtOpenKey
 *     NtQueryValueKey
 *     NtSetValueKey
 *     ObCloseHandle
 *     PsCreateSystemThreadEx
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeString
 *     ZwClose
 */

void ExpWatchProductTypeWork()
{
  char v0; // di
  char v1; // bl
  HANDLE v2; // r14
  LARGE_INTEGER *p_Interval; // rsi
  char v4; // r15
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  const wchar_t *v7; // rax
  int v8; // r8d
  int v9; // ecx
  const wchar_t *v10; // rax
  int v11; // r8d
  int v12; // ecx
  char v13; // r10
  const wchar_t *v14; // rax
  char *v15; // rdx
  int v16; // r8d
  int v17; // ecx
  char *v18; // rcx
  unsigned __int16 v19; // ax
  int v20; // eax
  __int64 v21; // rcx
  ULONG_PTR v22; // r8
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  void *v28; // rsp
  NTSTATUS v29; // eax
  ULONG *v30; // rbx
  NTSTATUS v31; // eax
  unsigned int v32; // eax
  ULONG_PTR v33; // rbx
  __int64 v34; // rcx
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+0h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp+8h] BYREF
  UNICODE_STRING ValueName; // [rsp+60h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp+30h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+40h] BYREF
  _OWORD KeyValueInformation[2]; // [rsp+C0h] [rbp+70h] BYREF
  __int16 v43; // [rsp+E0h] [rbp+90h]

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  Handle = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  v0 = 0;
  v1 = 0;
  ValueName = 0LL;
  KeyHandle = 0LL;
  v2 = 0LL;
  p_Interval = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v4 = 1;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ProductOptions");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ExAcquirePushLockSharedEx(&ExpKeyManipLock, 0);
  if ( ExpProductTypeKey )
  {
    while ( 1 )
    {
      v5 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
      if ( v5 != STATUS_INSUFFICIENT_RESOURCES )
      {
        break;
      }
      Interval.QuadPart = -10000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( v5 < 0 )
    {
      KeBugCheckEx(0x9Au, 0xDuLL, (unsigned int)v5, 0LL, 0LL);
    }
    v2 = ExpProductTypeKey;
    ExpProductTypeKey = KeyHandle;
    if ( !ExpSetupModeDetected )
    {
      RtlInitUnicodeString(&ValueName, L"ProductType");
      v6 = NtQueryValueKey(
             ExpProductTypeKey,
             &ValueName,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x22u,
             &ResultLength);
      if ( v6 == STATUS_INSUFFICIENT_RESOURCES )
      {
        Interval.QuadPart = -10000000LL;
        do
        {
          KeDelayExecutionThread(0, 0, &Interval);
          v6 = NtQueryValueKey(
                 ExpProductTypeKey,
                 &ValueName,
                 KeyValuePartialInformation,
                 KeyValueInformation,
                 0x22u,
                 &ResultLength);
        }
        while ( v6 == STATUS_INSUFFICIENT_RESOURCES );
      }
      if ( v6 >= 0 )
      {
        v7 = L"LanmanNT";
        do
        {
          v8 = *(const wchar_t *)((char *)v7 + (char *)KeyValueInformation + 12 - (char *)L"LanmanNT");
          v9 = *v7 - v8;
          if ( v9 )
          {
            break;
          }
          ++v7;
        }
        while ( v8 );
        if ( !v9 )
        {
          goto LABEL_52;
        }
        v10 = L"ServerNT";
        do
        {
          v11 = *(const wchar_t *)((char *)v10 + (char *)KeyValueInformation + 12 - (char *)L"ServerNT");
          v12 = *v10 - v11;
          if ( v12 )
          {
            break;
          }
          ++v10;
        }
        while ( v11 );
        v13 = 0;
        if ( !v12 )
        {
LABEL_52:
          v13 = 1;
        }
        v14 = L"WinNT";
        v15 = (char *)(ExpProductTypeValueInfo + 12);
        do
        {
          v16 = *(const wchar_t *)((char *)v14 + ExpProductTypeValueInfo + 12 - (_QWORD)L"WinNT");
          v17 = *v14 - v16;
          if ( v17 )
          {
            break;
          }
          ++v14;
        }
        while ( v16 );
        if ( v17 && v13 )
        {
          v34 = ExpProductTypeValueInfo;
          v4 = 0;
          *(_OWORD *)ExpProductTypeValueInfo = KeyValueInformation[0];
          *(_OWORD *)(v34 + 16) = KeyValueInformation[1];
          *(_WORD *)(v34 + 32) = v43;
        }
        v18 = (char *)((char *)KeyValueInformation + 12 - v15);
        while ( 1 )
        {
          v19 = *(_WORD *)v15;
          if ( *(_WORD *)v15 != *(_WORD *)&v18[(_QWORD)v15] )
          {
            break;
          }
          v15 += 2;
          if ( !v19 )
          {
            v20 = 0;
            goto LABEL_23;
          }
        }
        v20 = v19 < *(_WORD *)&v18[(_QWORD)v15] ? -1 : 1;
LABEL_23:
        v4 = v20 != 0 ? v4 : 0;
      }
      v21 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 113);
      if ( !qword_140D534E8 || (v23 = qword_140D534E8(v21), v22 = (unsigned int)v23, v23 < 0) )
      {
        KeBugCheckEx(0x9Au, 0x11uLL, v22, 1uLL, 0LL);
      }
      v26 = (unsigned int)CmSizeOfThreadInfo(v25, v24, (unsigned int)v23);
      v27 = v26 + 15;
      if ( v26 + 15 <= v26 )
      {
        v27 = 0xFFFFFFFFFFFFFF0LL;
      }
      v28 = alloca(v27 & 0xFFFFFFFFFFFFFFF0uLL);
      p_Interval = &Interval;
      CmInitializeThreadInfo((__int64)&Interval);
      CmpLockRegistryFreezeAware(1);
      v0 = 1;
      v29 = NtSetValueKey(
              ExpProductTypeKey,
              &ValueName,
              0,
              *(_DWORD *)(ExpProductTypeValueInfo + 4),
              (PVOID)(ExpProductTypeValueInfo + 12),
              *(_DWORD *)(ExpProductTypeValueInfo + 8));
      if ( v29 == STATUS_INSUFFICIENT_RESOURCES )
      {
        Interval.QuadPart = -10000000LL;
        do
        {
          KeDelayExecutionThread(0, 0, &Interval);
          v29 = NtSetValueKey(
                  ExpProductTypeKey,
                  &ValueName,
                  0,
                  *(_DWORD *)(ExpProductTypeValueInfo + 4),
                  (PVOID)(ExpProductTypeValueInfo + 12),
                  *(_DWORD *)(ExpProductTypeValueInfo + 8));
        }
        while ( v29 == STATUS_INSUFFICIENT_RESOURCES );
      }
      if ( v29 < 0 )
      {
        KeBugCheckEx(0x9Au, 0x11uLL, (unsigned int)v29, 1uLL, 0LL);
      }
      v30 = (ULONG *)qword_140C70E08;
      RtlInitUnicodeString(&ValueName, L"ProductSuite");
      if ( v30 )
      {
        v31 = NtSetValueKey(ExpProductTypeKey, &ValueName, 0, v30[1], v30 + 3, v30[2]);
        if ( v31 == STATUS_INSUFFICIENT_RESOURCES )
        {
          Interval.QuadPart = -10000000LL;
          do
          {
            KeDelayExecutionThread(0, 0, &Interval);
            v31 = NtSetValueKey(
                    ExpProductTypeKey,
                    &ValueName,
                    0,
                    *((_DWORD *)qword_140C70E08 + 1),
                    (char *)qword_140C70E08 + 12,
                    *((_DWORD *)qword_140C70E08 + 2));
          }
          while ( v31 == STATUS_INSUFFICIENT_RESOURCES );
        }
        if ( v31 < 0 )
        {
          KeBugCheckEx(0x9Au, 0x11uLL, (unsigned int)v31, 2uLL, 0LL);
        }
      }
      else
      {
        NtDeleteValueKey(ExpProductTypeKey, &ValueName);
      }
    }
    while ( 1 )
    {
      v32 = NtNotifyChangeKey(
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
      v33 = v32;
      if ( v32 != -1073741670 )
      {
        break;
      }
      Interval.QuadPart = -10000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( v0 )
    {
      CmpUnlockRegistry();
    }
    if ( p_Interval )
    {
      CmCleanupThreadInfo((__int64 *)p_Interval);
    }
    if ( (v33 & 0x80000000) != 0LL )
    {
      KeBugCheckEx(0x9Au, 0x11uLL, v33, 4uLL, 0LL);
    }
    v1 = v0;
    if ( !ExpSetupModeDetected
      && v4
      && (int)PsCreateSystemThreadEx(
                (__int64)&Handle,
                0x1FFFFF,
                0LL,
                0LL,
                0LL,
                (__int64)ExpExpirationThread,
                3221226090LL,
                0LL,
                0LL) >= 0 )
    {
      ZwClose(Handle);
    }
  }
  ExReleasePushLockEx(&ExpKeyManipLock, 0LL);
  if ( v2 )
  {
    if ( v1 )
    {
      NtFlushKey(v2);
    }
    ObCloseHandle(v2, 0);
  }
}
