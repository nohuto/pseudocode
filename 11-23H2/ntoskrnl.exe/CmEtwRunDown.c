/*
 * XREFs of CmEtwRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameWithStatus
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 *     CmpGetNextActiveHive
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpLogHiveRundownEvent
 *     CmpUnlockRegistry
 *     EtwTraceSiloDcEvent
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall CmEtwRunDown(int a1, int a2, char a3, char a4, char a5)
{
  char v6; // di
  char v7; // si
  _EX_RUNDOWN_REF *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 *v12; // rsi
  __int64 v13; // r15
  __int64 i; // rdi
  void *v15; // r14
  int v16; // edx
  __int64 v17; // rbx
  NTSTATUS v18; // ebx
  __int16 v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+3Ch] [rbp-C4h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *NextActiveHive; // [rsp+50h] [rbp-B0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING ValueName; // [rsp+98h] [rbp-68h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v32; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v33; // [rsp+C8h] [rbp-38h]
  __int128 KeyValueInformation; // [rsp+D8h] [rbp-28h] BYREF
  _OWORD v35[3]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v36; // [rsp+118h] [rbp+18h] BYREF
  __int64 v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]
  int v39; // [rsp+130h] [rbp+30h]
  int v40; // [rsp+134h] [rbp+34h]
  __int16 *v41; // [rsp+138h] [rbp+38h]
  __int64 v42; // [rsp+140h] [rbp+40h]

  v31 = 0LL;
  v23 = 0;
  v6 = a4;
  memset(&ObjectAttributes, 0, 44);
  ResultLength = 0;
  v7 = a3;
  KeyHandle = 0LL;
  ValueName = 0LL;
  v22 = 0;
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  memset(v35, 0, sizeof(v35));
  CmpInitializeThreadInfo((__int64)&v31);
  if ( !a5 )
  {
    CmpAttachToRegistryProcess((__int64)v35);
    v37 = 24LL;
    v36 = (__int64 *)&v32;
    v9 = 0LL;
    v42 = 2LL;
    v41 = &v22;
    while ( 1 )
    {
      NextActiveHive = CmpGetNextActiveHive(v9);
      v17 = (__int64)NextActiveHive;
      if ( !NextActiveHive )
      {
        break;
      }
      CmpLockRegistryExclusive();
      if ( v6 )
      {
        CmpLogHiveRundownEvent(v17, a1, a2);
      }
      if ( v7 )
      {
        v11 = *(_DWORD *)(v17 + 1656);
        if ( v11 )
        {
          v12 = (__int64 *)(*(_QWORD *)(v17 + 1648) + 16LL);
          v13 = v11;
          do
          {
            for ( i = *v12; i; i = *(_QWORD *)(i + 8) )
            {
              v26 = 0LL;
              CmpConstructNameWithStatus(i - 16, &v26, v10);
              v15 = v26;
              if ( v26 )
              {
                v16 = *v26;
                v38 = *((_QWORD *)v26 + 1);
                v39 = v16;
                *(_QWORD *)&v33 = i - 16;
                v40 = 0;
                EtwTraceSiloDcEvent((int)&v36, 3, a1, a2, 2329, 4200450);
                CmpFreeTransientPoolWithTag(v15, 0x624E4D43u);
              }
            }
            v12 += 3;
            --v13;
          }
          while ( v13 );
          v17 = (__int64)NextActiveHive;
          v6 = a4;
        }
        v7 = a3;
      }
      CmpUnlockRegistry();
      v9 = (_EX_RUNDOWN_REF *)v17;
    }
    CmpDetachFromRegistryProcess((__int64 *)v35);
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Select");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"Current");
      v18 = ZwQueryValueKey(
              KeyHandle,
              &ValueName,
              KeyValuePartialInformation,
              &KeyValueInformation,
              0x10u,
              &ResultLength);
      ZwClose(KeyHandle);
      if ( v18 >= 0 )
      {
        v23 = HIDWORD(KeyValueInformation);
        v36 = (__int64 *)&v23;
        v37 = 4LL;
        EtwTraceSiloDcEvent((int)&v36, 1, a1, a2, 2339, 4200450);
      }
    }
  }
  v36 = &CmPerfCounters;
  v37 = 88LL;
  EtwTraceSiloDcEvent((int)&v36, 1, a1, a2, 2338, 4200450);
  CmCleanupThreadInfo((__int64 *)&v31);
  return 0LL;
}
