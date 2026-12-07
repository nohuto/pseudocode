/*
 * XREFs of FsLibProcessStorageSupportedFeaturesStack
 * Callers:
 *     FsLibProcessStorageSupportedFeatures
 * Callees:
 *     __security_check_cookie
 *     FsLibExtractDriverName
 *     FsLibGetRegDwordValue
 *     FsLibSetStorageSupportedFeatureFailure
 */

LONG_PTR __fastcall FsLibProcessStorageSupportedFeaturesStack(
        _DWORD *a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        UNICODE_STRING *a4,
        UNICODE_STRING *a5,
        _WORD *a6,
        _DWORD *a7)
{
  UNICODE_STRING *v7; // rdi
  LONG_PTR result; // rax
  _DEVICE_OBJECT *v12; // rsi
  __int64 DriverObject; // r15
  char v14; // bl
  int v15; // ebx
  PDEVICE_OBJECT LowerDeviceObject; // rdi
  bool v17; // zf
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING Destination; // [rsp+28h] [rbp-D8h] BYREF
  _WORD *v20; // [rsp+38h] [rbp-C8h]
  UNICODE_STRING *v21; // [rsp+40h] [rbp-C0h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  char v23; // [rsp+60h] [rbp-A0h] BYREF

  v7 = a5;
  v18 = 0;
  v21 = a5;
  v20 = a6;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"StorageSupportedFeatures");
  result = (LONG_PTR)IoGetAttachedDeviceReference(a3);
  v12 = (_DEVICE_OBJECT *)result;
  if ( result )
  {
    do
    {
      DriverObject = (__int64)v12->DriverObject;
      *(_QWORD *)&Destination.Length = 20971520LL;
      Destination.Buffer = (PWCH)&v23;
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\");
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(DriverObject + 48) + 24LL));
      RtlAppendUnicodeToString(&Destination, L"\\Parameters");
      if ( (int)FsLibGetRegDwordValue(&Destination, &DestinationString, &v18) >= 0 )
      {
        v14 = v18;
        *a1 &= v18;
      }
      else
      {
        FsLibSetStorageSupportedFeatureFailure(
          DriverObject,
          v7,
          v20,
          L"The driver's StorageSupportedFeatures registry value is not defined");
        *a1 = 0;
        v14 = 0;
        v18 = 0;
      }
      v15 = v14 & 1;
      if ( !v15 )
      {
        FsLibSetStorageSupportedFeatureFailure(
          DriverObject,
          v7,
          v20,
          L"The driver does not support the given StorageSupportedfeature");
      }
      LowerDeviceObject = IoGetLowerDeviceObject(v12);
      if ( !LowerDeviceObject && a4 )
      {
        if ( a7 )
        {
          if ( v15 )
          {
            *a7 |= 1u;
          }
        }
        FsLibExtractDriverName(DriverObject, a4);
      }
      result = ObfDereferenceObject(v12);
      v17 = LowerDeviceObject == 0LL;
      v12 = LowerDeviceObject;
      v7 = v21;
    }
    while ( !v17 );
  }
  return result;
}
