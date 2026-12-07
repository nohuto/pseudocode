/*
 * XREFs of BapdWriteEtwEvents
 * Callers:
 *     BapdpProcessEtwEvents
 *     PopBootLoaderTraceProcess
 * Callees:
 *     __security_check_cookie
 *     BapdpParseEventParts
 *     BapdpWriteEventDataToRegistry
 *     BapdRegisterEtwProvider
 *     EtwEventEnabled
 *     EtwSetInformation
 *     EtwUnregister
 *     EtwWriteEx
 *     RtlInitUnicodeString
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall BapdWriteEtwEvents(unsigned __int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  GUID *v3; // r14
  REGHANDLE v4; // r15
  REGHANDLE v5; // rdi
  NTSTATUS v6; // r12d
  NTSTATUS v7; // eax
  int *v8; // r13
  _QWORD *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  REGHANDLE v12; // r14
  __int64 v13; // rcx
  const GUID *ActivityId; // rcx
  const WCHAR *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  NTSTATUS v19; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  char v23; // [rsp+48h] [rbp-49h]
  GUID *v24; // [rsp+50h] [rbp-41h]
  int Data; // [rsp+58h] [rbp-39h] BYREF
  ULONG UserDataCount; // [rsp+5Ch] [rbp-35h] BYREF
  REGHANDLE v27; // [rsp+60h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-29h] BYREF
  REGHANDLE v29; // [rsp+78h] [rbp-19h] BYREF
  REGHANDLE RegHandle; // [rsp+80h] [rbp-11h] BYREF
  unsigned __int64 v31; // [rsp+88h] [rbp-9h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-1h] BYREF

  UserDataCount = 0;
  v2 = a1;
  v31 = a1 + a2;
  Data = 0;
  v3 = &NullGuid;
  RegHandle = 0LL;
  v29 = 0LL;
  v27 = 0LL;
  v24 = &NullGuid;
  DestinationString = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = BapdRegisterEtwProvider((const GUID *)&BOOTENV_ETW_PROVIDER, 1, &RegHandle);
  if ( v6 < 0 )
  {
    goto LABEL_45;
  }
  v23 = 0;
  v7 = BapdRegisterEtwProvider((const GUID *)&BOOT_PROVIDER_GUID, 0, &v29);
  v4 = v29;
  v6 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_45;
  }
  while ( v2 < v31 )
  {
    if ( *(_DWORD *)(v2 + 8) != 6 )
    {
      goto LABEL_20;
    }
    v8 = (int *)(v2 + 68);
    BapdpParseEventParts(
      v2 + 48,
      (unsigned __int16 *)(v2 + 68),
      *(_DWORD *)(v2 + 64),
      (__int64)&UserData,
      (int *)&UserDataCount);
    v9 = (_QWORD *)(v2 + 32);
    v10 = *(_QWORD *)(v2 + 32);
    v11 = BOOTENV_ETW_PROVIDER - v10;
    if ( BOOTENV_ETW_PROVIDER == v10 )
    {
      v11 = 0x1E535E959809A5BBLL - *(_QWORD *)(v2 + 40);
    }
    if ( v11 )
    {
      v17 = BOOT_PROVIDER_GUID - v10;
      if ( BOOT_PROVIDER_GUID == v10 )
      {
        v17 = 0x6B3FAED6A2C303F9LL - *(_QWORD *)(v2 + 40);
      }
      if ( v17 )
      {
        v18 = *(_QWORD *)&v3->Data1 - v10;
        if ( *(_QWORD *)&v3->Data1 == v10 )
        {
          v18 = *(_QWORD *)v3->Data4 - *(_QWORD *)(v2 + 40);
        }
        if ( v18 )
        {
          if ( v5 )
          {
            EtwUnregister(v5);
            v27 = 0LL;
          }
          v19 = BapdRegisterEtwProvider((const GUID *)(v2 + 32), *(_BYTE *)(v2 + 51) != 11, &v27);
          v5 = v27;
          v6 = v19;
          if ( v19 < 0 )
          {
            goto LABEL_45;
          }
          v12 = v27;
          v24 = (GUID *)(v2 + 32);
          if ( *(_BYTE *)(v2 + 51) == 11 )
          {
            EtwSetInformation(v27, EventProviderSetTraits, (PVOID)UserData.Ptr, UserData.Size);
          }
        }
        else
        {
          v12 = v5;
        }
      }
      else
      {
        v12 = v4;
        if ( !v23 && *(_BYTE *)(v2 + 51) == 11 )
        {
          EtwSetInformation(v4, EventProviderSetTraits, (PVOID)UserData.Ptr, UserData.Size);
          v23 = 1;
        }
      }
    }
    else
    {
      v12 = RegHandle;
    }
    if ( EtwEventEnabled(v12, (PCEVENT_DESCRIPTOR)(v2 + 48)) )
    {
      ActivityId = *(_BYTE *)(v2 + 15) ? (const GUID *)(v2 + 16) : 0LL;
      v6 = EtwWriteEx(v12, (PCEVENT_DESCRIPTOR)(v2 + 48), 0LL, 0, ActivityId, 0LL, UserDataCount, &UserData);
      if ( v6 < 0 )
      {
        goto LABEL_45;
      }
    }
    v13 = BOOTENV_ETW_PROVIDER - *v9;
    if ( BOOTENV_ETW_PROVIDER == *v9 )
    {
      v13 = 0x1E535E959809A5BBLL - *(_QWORD *)(v2 + 40);
    }
    if ( v13 )
    {
      goto LABEL_27;
    }
    switch ( *(_WORD *)(v2 + 48) )
    {
      case 0xB:
        v15 = L"POSTTime";
LABEL_26:
        RtlInitUnicodeString(&DestinationString, v15);
        BapdpWriteEventDataToRegistry((PVOID)(v2 + 68), v16, &DestinationString);
LABEL_27:
        v3 = v24;
        goto LABEL_20;
      case 0x10:
        goto LABEL_55;
      case 0x14:
        if ( !*v8 )
        {
          ZwUpdateWnfStateData(&WNF_BOOT_DIRTY_SHUTDOWN, 0LL, 0, 0LL, 0LL, 0, 0);
        }
        goto LABEL_27;
      case 0x1D:
LABEL_55:
        ExBootAppFailureStatus = *v8;
        goto LABEL_27;
      case 0x20:
        v15 = L"BootmgrUserInputTime";
        goto LABEL_26;
    }
    v3 = v24;
    if ( *(_WORD *)(v2 + 48) == 158 )
    {
      ExBootAppErrorDiagCode = *v8;
    }
LABEL_20:
    v2 = (*(unsigned int *)(v2 + 4) + v2 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( (qword_140C31B78 & 4) != 0 )
  {
    Data = 0;
    RtlInitUnicodeString(&DestinationString, L"BootmgrUserInputTime");
    BapdpWriteEventDataToRegistry(&Data, v21, &DestinationString);
    RtlInitUnicodeString(&DestinationString, L"POSTTime");
    BapdpWriteEventDataToRegistry(&Data, v22, &DestinationString);
  }
LABEL_45:
  if ( RegHandle )
  {
    EtwUnregister(RegHandle);
  }
  if ( v4 )
  {
    EtwUnregister(v4);
  }
  if ( v5 )
  {
    EtwUnregister(v5);
  }
  return (unsigned int)v6;
}
