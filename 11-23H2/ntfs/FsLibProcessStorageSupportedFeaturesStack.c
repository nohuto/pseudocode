/*
 * XREFs of FsLibProcessStorageSupportedFeaturesStack @ 0x1C0208684
 * Callers:
 *     FsLibProcessStorageSupportedFeatures @ 0x1C02085F0 (FsLibProcessStorageSupportedFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     FsLibExtractDriverName @ 0x1C020842C (FsLibExtractDriverName.c)
 *     FsLibGetRegDwordValue @ 0x1C02084E8 (FsLibGetRegDwordValue.c)
 *     FsLibSetStorageSupportedFeatureFailure @ 0x1C020886C (FsLibSetStorageSupportedFeatureFailure.c)
 */

LONG_PTR __fastcall FsLibProcessStorageSupportedFeaturesStack(
        _DWORD *a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        _UNICODE_STRING *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // rdi
  LONG_PTR result; // rax
  _DEVICE_OBJECT *v12; // rsi
  __int64 v13; // r15
  char v14; // bl
  int v15; // ebx
  PDEVICE_OBJECT LowerDeviceObject; // rdi
  bool v17; // zf
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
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
      v13 = *((_QWORD *)v12 + 1);
      *(_QWORD *)&Destination.Length = 20971520LL;
      Destination.Buffer = (PWCH)&v23;
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\");
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(v13 + 48) + 24LL));
      RtlAppendUnicodeToString(&Destination, L"\\Parameters");
      if ( (int)FsLibGetRegDwordValue(&Destination, &DestinationString, &v18) >= 0 )
      {
        v14 = v18;
        *a1 &= v18;
      }
      else
      {
        FsLibSetStorageSupportedFeatureFailure(
          v13,
          v7,
          v20,
          L"The driver's StorageSupportedFeatures registry value is not defined");
        *a1 = 0;
        v14 = 0;
        v18 = 0;
      }
      v15 = v14 & 1;
      if ( !v15 )
        FsLibSetStorageSupportedFeatureFailure(
          v13,
          v7,
          v20,
          L"The driver does not support the given StorageSupportedfeature");
      LowerDeviceObject = IoGetLowerDeviceObject(v12);
      if ( !LowerDeviceObject && a4 )
      {
        if ( a7 )
        {
          if ( v15 )
            *a7 |= 1u;
        }
        FsLibExtractDriverName(v13, a4);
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
