/*
 * XREFs of HidpGetFilterDriverTypes @ 0x1C0014394
 * Callers:
 *     HidpRestrictAccess @ 0x1C000E200 (HidpRestrictAccess.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00038D0 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0015880 (memset.c)
 */

__int64 __fastcall HidpGetFilterDriverTypes(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r14
  _DEVICE_OBJECT *v5; // rcx
  NTSTATUS DevicePropertyData; // eax
  unsigned __int32 DeviceProperty; // ebx
  NTSTATUS v8; // eax
  int v9; // edx
  PVOID SystemRoutineAddress; // rax
  ULONG Type; // [rsp+50h] [rbp-B0h] BYREF
  ULONG RequiredSize; // [rsp+54h] [rbp-ACh] BYREF
  int v14; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ResultLength; // [rsp+5Ch] [rbp-A4h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v17[2]; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v19[28]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t pszFormat[64]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE PropertyBuffer[76]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int16 v22; // [rsp+23Ch] [rbp+13Ch]
  wchar_t pszDest[120]; // [rsp+240h] [rbp+140h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(_DEVICE_OBJECT **)(a1 + 48);
  wcscpy(pszFormat, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class\\%ws");
  *(_OWORD *)P = 0LL;
  RequiredSize = 0;
  *(_OWORD *)v17 = 0LL;
  ResultLength = 0;
  v14 = 0;
  Type = 8210;
  DevicePropertyData = IoGetDevicePropertyData(v5, &DEVPKEY_Device_UpperFilters, 0, 0, 0, 0LL, &RequiredSize, &Type);
  DeviceProperty = DevicePropertyData;
  if ( DevicePropertyData == -1073741789 )
  {
    *a2 |= 2u;
  }
  else if ( DevicePropertyData != -1073741772 )
  {
    return DeviceProperty;
  }
  v8 = IoGetDevicePropertyData(
         *(PDEVICE_OBJECT *)(a1 + 48),
         &DEVPKEY_Device_LowerFilters,
         0,
         0,
         0,
         0LL,
         &RequiredSize,
         &Type);
  DeviceProperty = v8;
  if ( v8 == -1073741789 )
  {
    *a2 |= 4u;
  }
  else if ( v8 != -1073741772 )
  {
    return DeviceProperty;
  }
  DeviceProperty = IoGetDeviceProperty(
                     *(PDEVICE_OBJECT *)(a1 + 48),
                     DevicePropertyClassGuid,
                     0x4Eu,
                     PropertyBuffer,
                     &ResultLength);
  if ( (DeviceProperty & 0x80000000) == 0 )
  {
    v22 = 0;
    RtlStringCbPrintfW(pszDest, 0xF0uLL, pszFormat, PropertyBuffer);
    memset(v19, 0, sizeof(v19));
    v19[2] = L"UpperFilters";
    LODWORD(v19[1]) = 304;
    LODWORD(v19[4]) = 117440519;
    v19[3] = P;
    LODWORD(v19[8]) = 304;
    v19[5] = &v14;
    LODWORD(v19[11]) = 117440519;
    v19[9] = L"LowerFilters";
    LODWORD(v19[6]) = 4;
    v19[10] = v17;
    v19[12] = &v14;
    LODWORD(v19[13]) = 4;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
    SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
    if ( !SystemRoutineAddress )
      SystemRoutineAddress = RtlQueryRegistryValues;
    if ( ((int (__fastcall *)(__int64, wchar_t *, _QWORD *, _QWORD, _QWORD))SystemRoutineAddress)(
           0x80000000LL,
           pszDest,
           v19,
           0LL,
           0LL) >= 0 )
    {
      if ( LOWORD(P[0]) > 2u )
        *a2 |= 8u;
      if ( LOWORD(v17[0]) > 2u )
        *a2 |= 0x10u;
    }
    if ( P[1] )
      ExFreePoolWithTag(P[1], 0);
    if ( v17[1] )
      ExFreePoolWithTag(v17[1], 0);
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v3 + 704),
      v9,
      2,
      14,
      (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      DeviceProperty);
  }
  return DeviceProperty;
}
