/*
 * XREFs of OSReadRegValue
 * Callers:
 *     AcpiDiagInitialize
 *     ACPIInitGlobalHeapSize
 *     ACPIInitializeAMLI
 *     ACPIInitReadRegistryKeys
 *     ACPIInitShutdownNotification
 *     ACPIRegReadAMLRegistryEntry
 *     ACPIRegReadEntireAcpiTable
 *     ACPIRegReadEntireSimulatorAcpiTable
 *     ACPIRootInitialize
 *     ACPIThermalGetParameter
 *     AMLIAddNextNamespaceOverrideObject
 *     AMLIInitialize
 * Callees:
 *     memmove
 *     OSOpenHandle
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall OSReadRegValue(PCSZ SourceString, void *a2, _BYTE *a3, unsigned int *a4)
{
  int v8; // ebx
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  unsigned int v12; // r13d
  WCHAR *Pool2; // rdi
  ULONG Length; // ebx
  NTSTATUS v15; // eax
  unsigned int v16; // eax
  const WCHAR *v17; // r15
  ULONG v18; // ecx
  unsigned int v19; // ebx
  ULONG v20; // esi
  NTSTATUS v21; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-48h]
  NTSTATUS v23; // [rsp+40h] [rbp-30h]
  HANDLE Handle; // [rsp+48h] [rbp-28h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-20h] BYREF
  STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  ULONG v27; // [rsp+A8h] [rbp+38h] BYREF

  Handle = 0LL;
  v27 = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  if ( a2 )
  {
    Handle = a2;
  }
  else
  {
    v8 = OSOpenHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &Handle);
    if ( v8 < 0 || !Handle )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x13u,
          (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
          v8);
      }
      return (unsigned int)v8;
    }
  }
  RtlInitAnsiString(&DestinationString, SourceString);
  v10 = RtlAnsiStringToUnicodeString(&ValueName, &DestinationString, 1u);
  v8 = v10;
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x14u,
        (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
        v10);
    }
    if ( !a2 )
    {
      ZwClose(Handle);
    }
    return (unsigned int)v8;
  }
  v11 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformationAlign64, 0LL, 0, &v27);
  v12 = -2147483643;
  v8 = v11;
  if ( v11 != STATUS_BUFFER_OVERFLOW && v11 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(ResultLength) = v11;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x15u,
        (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
        ResultLength);
    }
    RtlFreeUnicodeString(&ValueName);
    if ( !a2 )
    {
      ZwClose(Handle);
    }
    if ( v8 >= 0 )
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v8;
  }
  while ( 1 )
  {
    if ( v8 != -2147483643 )
    {
      Pool2 = 0LL;
      if ( v8 != -1073741789 )
      {
        goto LABEL_34;
      }
    }
    Length = v27;
    Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v27, 'MpcA');
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(ResultLength) = v27;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x16u,
          0x16u,
          (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
          ResultLength);
      }
      RtlFreeUnicodeString(&ValueName);
      if ( !a2 )
      {
        ZwClose(Handle);
      }
      return 3221225626LL;
    }
    v15 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformationAlign64, Pool2, Length, &v27);
    v8 = v15;
    if ( v15 != STATUS_BUFFER_OVERFLOW && v15 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v15 >= 0 )
  {
LABEL_34:
    RtlFreeUnicodeString(&ValueName);
    if ( !a2 )
    {
      ZwClose(Handle);
    }
    if ( *(_DWORD *)Pool2 == 1 || *(_DWORD *)Pool2 == 7 )
    {
      v17 = Pool2 + 4;
      v18 = (v27 - 8) >> 1;
      v19 = 0;
      if ( v18 )
      {
        while ( 1 )
        {
          v20 = v18--;
          if ( !v17[v18] )
          {
            break;
          }
          if ( !v18 )
          {
            goto LABEL_54;
          }
        }
        do
        {
          if ( !*v17 )
          {
            break;
          }
          RtlInitUnicodeString(&ValueName, v17);
          v21 = RtlUnicodeStringToAnsiString(&DestinationString, &ValueName, 1u);
          v23 = v21;
          if ( v21 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(ResultLength) = v21;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0x16u,
                0x18u,
                (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
                ResultLength);
              v21 = v23;
            }
            v12 = v21;
            goto LABEL_66;
          }
          v19 += DestinationString.MaximumLength;
          if ( *a4 >= v19 )
          {
            memmove(a3, DestinationString.Buffer, DestinationString.MaximumLength);
            a3 += DestinationString.MaximumLength;
          }
          RtlFreeAnsiString(&DestinationString);
          v20 -= ValueName.Length >> 1;
          v17 += (unsigned __int64)ValueName.Length >> 1;
          if ( *(_DWORD *)Pool2 == 7 )
          {
            if ( !v20 )
            {
              break;
            }
            ++v17;
            --v20;
          }
        }
        while ( v20 );
        if ( v19 )
        {
          goto LABEL_56;
        }
      }
LABEL_54:
      v19 = 1;
      if ( *a4 )
      {
        *a3++ = 0;
      }
LABEL_56:
      if ( *(_DWORD *)Pool2 == 7 && *a4 >= ++v19 )
      {
        *a3 = 0;
      }
      ExFreePoolWithTag(Pool2, 0);
      if ( *a4 >= v19 )
      {
        *a4 = v19;
        return 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(ResultLength) = *a4;
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x19u,
          (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
          ResultLength,
          v19);
      }
      *a4 = v19;
    }
    else
    {
      v16 = *((_DWORD *)Pool2 + 1);
      if ( *a4 >= v16 )
      {
        memmove(a3, Pool2 + 4, v16);
        *a4 = *((_DWORD *)Pool2 + 1);
        ExFreePoolWithTag(Pool2, 0);
        return 0LL;
      }
      *a4 = v16;
LABEL_66:
      ExFreePoolWithTag(Pool2, 0);
    }
    return v12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(ResultLength) = v15;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x15u,
      0x17u,
      (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
      ResultLength);
  }
  RtlFreeUnicodeString(&ValueName);
  if ( !a2 )
  {
    ZwClose(Handle);
  }
  ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v8;
}
