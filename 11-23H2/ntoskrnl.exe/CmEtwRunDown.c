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
  unsigned int v10; // eax
  __int64 *v11; // rsi
  __int64 v12; // r15
  __int64 i; // rdi
  void *v14; // r14
  int v15; // edx
  __int64 v16; // rbx
  NTSTATUS v17; // ebx
  __int16 v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+3Ch] [rbp-C4h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *NextActiveHive; // [rsp+50h] [rbp-B0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING ValueName; // [rsp+98h] [rbp-68h] BYREF
  __int128 v30; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-38h]
  __int128 KeyValueInformation; // [rsp+D8h] [rbp-28h] BYREF
  _OWORD v34[3]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v35; // [rsp+118h] [rbp+18h] BYREF
  __int64 v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  int v38; // [rsp+130h] [rbp+30h]
  int v39; // [rsp+134h] [rbp+34h]
  __int16 *v40; // [rsp+138h] [rbp+38h]
  __int64 v41; // [rsp+140h] [rbp+40h]

  v30 = 0LL;
  v22 = 0;
  v6 = a4;
  memset(&ObjectAttributes, 0, 44);
  ResultLength = 0;
  v7 = a3;
  KeyHandle = 0LL;
  ValueName = 0LL;
  v21 = 0;
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  memset(v34, 0, sizeof(v34));
  CmpInitializeThreadInfo((__int64)&v30);
  if ( !a5 )
  {
    CmpAttachToRegistryProcess((__int64)v34);
    v36 = 24LL;
    v35 = (__int64 *)&v31;
    v9 = 0LL;
    v41 = 2LL;
    v40 = &v21;
    while ( 1 )
    {
      NextActiveHive = CmpGetNextActiveHive(v9);
      v16 = (__int64)NextActiveHive;
      if ( !NextActiveHive )
      {
        break;
      }
      CmpLockRegistryExclusive();
      if ( v6 )
      {
        CmpLogHiveRundownEvent(v16, a1, a2);
      }
      if ( v7 )
      {
        v10 = *(_DWORD *)(v16 + 1656);
        if ( v10 )
        {
          v11 = (__int64 *)(*(_QWORD *)(v16 + 1648) + 16LL);
          v12 = v10;
          do
          {
            for ( i = *v11; i; i = *(_QWORD *)(i + 8) )
            {
              v25 = 0LL;
              CmpConstructNameWithStatus(i - 16, &v25);
              v14 = v25;
              if ( v25 )
              {
                v15 = *v25;
                v37 = *((_QWORD *)v25 + 1);
                v38 = v15;
                *(_QWORD *)&v32 = i - 16;
                v39 = 0;
                EtwTraceSiloDcEvent((int)&v35, 3, a1, a2, 2329, 4200450);
                CmpFreeTransientPoolWithTag(v14, 0x624E4D43u);
              }
            }
            v11 += 3;
            --v12;
          }
          while ( v12 );
          v16 = (__int64)NextActiveHive;
          v6 = a4;
        }
        v7 = a3;
      }
      CmpUnlockRegistry();
      v9 = (_EX_RUNDOWN_REF *)v16;
    }
    CmpDetachFromRegistryProcess((__int64 *)v34);
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Select");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"Current");
      v17 = ZwQueryValueKey(
              KeyHandle,
              &ValueName,
              KeyValuePartialInformation,
              &KeyValueInformation,
              0x10u,
              &ResultLength);
      ZwClose(KeyHandle);
      if ( v17 >= 0 )
      {
        v22 = HIDWORD(KeyValueInformation);
        v35 = (__int64 *)&v22;
        v36 = 4LL;
        EtwTraceSiloDcEvent((int)&v35, 1, a1, a2, 2339, 4200450);
      }
    }
  }
  v35 = &CmPerfCounters;
  v36 = 88LL;
  EtwTraceSiloDcEvent((int)&v35, 1, a1, a2, 2338, 4200450);
  CmCleanupThreadInfo((__int64 *)&v30);
  return 0LL;
}
