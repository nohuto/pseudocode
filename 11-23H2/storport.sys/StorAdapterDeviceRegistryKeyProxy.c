/*
 * XREFs of StorAdapterDeviceRegistryKeyProxy
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     PortRegistryReadDeviceKey
 *     PortRegistryWriteDeviceKey
 *     RaidNtStatusToStorStatus
 *     RaidpPortGetAdapter
 */

__int64 __fastcall StorAdapterDeviceRegistryKeyProxy(__int64 a1, char a2, __int64 a3)
{
  _QWORD *v3; // rsi
  const char *v4; // rbx
  _DWORD *v5; // r14
  void *v6; // r15
  ULONG v7; // r12d
  _DWORD *Adapter; // rdi
  NTSTATUS v11; // eax
  _DEVICE_OBJECT *v12; // rcx
  int DeviceKey; // eax
  int v14; // ebx
  int v15; // ecx
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-30h] BYREF
  UNICODE_STRING v18; // [rsp+40h] [rbp-20h] BYREF
  STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+48h]
  const char *SourceString; // [rsp+B0h] [rbp+50h]

  v3 = 0LL;
  v4 = *(const char **)a3;
  v5 = 0LL;
  v6 = 0LL;
  SourceString = *(const char **)(a3 + 8);
  v7 = 0;
  v20 = *(_DWORD *)(a3 + 16);
  v18 = 0LL;
  UnicodeString = 0LL;
  if ( a2 )
  {
    v3 = *(_QWORD **)(a3 + 24);
    v5 = *(_DWORD **)(a3 + 32);
  }
  else
  {
    v6 = *(void **)(a3 + 24);
    v7 = *(_DWORD *)(a3 + 32);
  }
  if ( KeGetCurrentIrql() )
  {
    return 3238002696LL;
  }
  Adapter = RaidpPortGetAdapter(a1);
  if ( !Adapter )
  {
    return 3238002694LL;
  }
  if ( v4
    && (DestinationString = 0LL,
        RtlInitAnsiString(&DestinationString, v4),
        v11 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u),
        v11 < 0)
    || (DestinationString = 0LL,
        RtlInitAnsiString(&DestinationString, SourceString),
        v11 = RtlAnsiStringToUnicodeString(&v18, &DestinationString, 1u),
        v11 < 0) )
  {
    v15 = v11;
  }
  else
  {
    v12 = (_DEVICE_OBJECT *)*((_QWORD *)Adapter + 4);
    if ( a2 )
    {
      DeviceKey = PortRegistryReadDeviceKey(
                    v12,
                    (UNICODE_STRING *)((unsigned __int64)&UnicodeString & -(__int64)(v4 != 0LL)),
                    (__int64)&v18,
                    v20,
                    v3,
                    v5);
    }
    else
    {
      DeviceKey = PortRegistryWriteDeviceKey(
                    v12,
                    (UNICODE_STRING *)((unsigned __int64)&UnicodeString & -(__int64)(v4 != 0LL)),
                    (__int64)&v18,
                    v20,
                    v6,
                    v7);
    }
    v14 = DeviceKey;
    if ( UnicodeString.Buffer )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
    if ( v18.Buffer )
    {
      RtlFreeUnicodeString(&v18);
    }
    v15 = v14;
  }
  return RaidNtStatusToStorStatus(v15);
}
