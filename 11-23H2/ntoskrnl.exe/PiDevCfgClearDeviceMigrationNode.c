/*
 * XREFs of PiDevCfgClearDeviceMigrationNode
 * Callers:
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgMigrateDevice
 * Callees:
 *     __security_check_cookie
 *     _RegRtlDeletePathInternal
 *     _SysCtxRegOpenKey
 *     memset
 *     PnpValidateMultiSzData
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlpQueryRegistryValues
 *     ZwClose
 *     ZwDeleteValueKey
 */

__int64 __fastcall PiDevCfgClearDeviceMigrationNode(__int64 *a1, const WCHAR *a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  int v6; // eax
  int RegistryValues; // r14d
  void *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r9
  void *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r9
  wchar_t *Buffer; // rbx
  __int64 *v17; // rdi
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // rax
  int v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+20h] [rbp-E0h]
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v31; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v34; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v35[28]; // [rsp+80h] [rbp-80h] BYREF

  v3 = a1[1];
  Handle = 0LL;
  KeyHandle = 0LL;
  v34 = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v31.Length = 0LL;
  v31.Buffer = 0LL;
  v29 = 0;
  if ( *(_QWORD *)&PiPnpRtlCtx )
  {
    v5 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = SysCtxRegOpenKey(v5, v3, a2, 0, 0x20019u, &Handle);
  RegistryValues = v6;
  if ( v6 == -1073741772 )
  {
LABEL_5:
    RegistryValues = 0;
    goto LABEL_59;
  }
  if ( v6 >= 0 )
  {
    memset(v35, 0, sizeof(v35));
    v35[2] = L"ClassGuid";
    LODWORD(v35[4]) = 0x1000000;
    LODWORD(v35[1]) = 288;
    v35[3] = &UnicodeString;
    LODWORD(v35[15]) = 288;
    v35[9] = L"LocationPaths";
    LODWORD(v35[11]) = 117440512;
    v35[10] = &v31;
    v35[16] = L"Persist";
    v35[17] = &v29;
    LODWORD(v35[8]) = 304;
    LODWORD(v35[18]) = 0x4000000;
    RegistryValues = RtlpQueryRegistryValues(-1073741824, (const WCHAR *)Handle, v35, 0LL);
    if ( RegistryValues >= 0 )
    {
      if ( !UnicodeString.Length && UnicodeString.Buffer )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
      if ( v31.Buffer && !PnpValidateMultiSzData(v31.Buffer, v31.Length) )
      {
        RtlFreeUnicodeString(&v31);
      }
      if ( v29 )
      {
        goto LABEL_5;
      }
      ZwClose(Handle);
      v8 = (void *)a1[1];
      Handle = 0LL;
      if ( *(_QWORD *)&PiPnpRtlCtx && (v9 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
      {
        v10 = *(_QWORD *)(v9 + 8);
      }
      else
      {
        v10 = 0LL;
      }
      RegRtlDeletePathInternal(v8, a2, 1, v10, v25);
      v11 = (void *)a1[3];
      if ( v11 )
      {
        DestinationString = 0LL;
        if ( RtlInitUnicodeStringEx(&DestinationString, a2) >= 0 )
        {
          ZwDeleteValueKey(v11, &DestinationString);
        }
      }
      v12 = a1[2];
      if ( v12 && UnicodeString.Buffer )
      {
        v13 = 0LL;
        if ( *(_QWORD *)&PiPnpRtlCtx )
        {
          v13 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL);
        }
        if ( (int)SysCtxRegOpenKey(v13, v12, UnicodeString.Buffer, 0, 0xF003Fu, &KeyHandle) >= 0 )
        {
          DestinationString = 0LL;
          if ( RtlInitUnicodeStringEx(&DestinationString, a2) >= 0 )
          {
            ZwDeleteValueKey(KeyHandle, &DestinationString);
          }
          ZwClose(KeyHandle);
        }
        if ( *(_QWORD *)&PiPnpRtlCtx && (v14 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
        {
          v15 = *(_QWORD *)(v14 + 8);
        }
        else
        {
          v15 = 0LL;
        }
        RegRtlDeletePathInternal((void *)a1[2], UnicodeString.Buffer, 0, v15, v26);
      }
      Buffer = v31.Buffer;
      if ( v31.Buffer )
      {
        v17 = a1 + 4;
        if ( !a1[4] )
        {
          v18 = 0LL;
          if ( *(_QWORD *)&PiPnpRtlCtx )
          {
            v18 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL);
          }
          v19 = SysCtxRegOpenKey(v18, *a1, L"Locations", 0, 0xF003Fu, (HANDLE *)a1 + 4);
          if ( v19 == -1073741772 )
          {
            *v17 = 0LL;
          }
          else if ( v19 < 0 )
          {
            RegistryValues = v19;
            goto LABEL_59;
          }
          Buffer = v31.Buffer;
          if ( !*v17 )
          {
            goto LABEL_59;
          }
        }
        while ( *Buffer )
        {
          v20 = 0LL;
          if ( *(_QWORD *)&PiPnpRtlCtx )
          {
            v20 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL);
          }
          if ( (int)SysCtxRegOpenKey(v20, *v17, Buffer, 0, 0xF003Fu, &v34) >= 0 )
          {
            DestinationString = 0LL;
            if ( RtlInitUnicodeStringEx(&DestinationString, a2) >= 0 )
            {
              ZwDeleteValueKey(v34, &DestinationString);
            }
            ZwClose(v34);
          }
          if ( *(_QWORD *)&PiPnpRtlCtx && (v21 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
          {
            v22 = *(_QWORD *)(v21 + 8);
          }
          else
          {
            v22 = 0LL;
          }
          RegRtlDeletePathInternal((void *)*v17, Buffer, 0, v22, v27);
          v23 = -1LL;
          do
          {
            ++v23;
          }
          while ( Buffer[v23] );
          Buffer += v23 + 1;
        }
      }
    }
  }
LABEL_59:
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v31);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)RegistryValues;
}
