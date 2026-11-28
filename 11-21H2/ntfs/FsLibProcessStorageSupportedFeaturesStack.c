/*
 * XREFs of FsLibProcessStorageSupportedFeaturesStack @ 0x1C01FF0C0
 * Callers:
 *     FsLibProcessStorageSupportedFeatures @ 0x1C01FF040 (FsLibProcessStorageSupportedFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     FsLibExtractDriverName @ 0x1C01FEE7C (FsLibExtractDriverName.c)
 *     FsLibGetRegDwordValue @ 0x1C01FEF38 (FsLibGetRegDwordValue.c)
 *     FsLibSetStorageSupportedFeatureFailure @ 0x1C01FF278 (FsLibSetStorageSupportedFeatureFailure.c)
 */

LONG_PTR __fastcall FsLibProcessStorageSupportedFeaturesStack(
        _DWORD *a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        _UNICODE_STRING *a4,
        __int64 a5,
        __int64 a6)
{
  LONG_PTR result; // rax
  _DEVICE_OBJECT *v10; // rdi
  __int64 v11; // rsi
  int RegDwordValue; // eax
  char v13; // bl
  PDEVICE_OBJECT LowerDeviceObject; // rbx
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  char v18; // [rsp+50h] [rbp-B0h] BYREF

  v15 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"StorageSupportedFeatures");
  result = (LONG_PTR)IoGetAttachedDeviceReference(a3);
  v10 = (_DEVICE_OBJECT *)result;
  if ( result )
  {
    do
    {
      v11 = *((_QWORD *)v10 + 1);
      *(_QWORD *)&Destination.Length = 20971520LL;
      Destination.Buffer = (PWCH)&v18;
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\");
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(v11 + 48) + 24LL));
      RtlAppendUnicodeToString(&Destination, L"\\Parameters");
      RegDwordValue = FsLibGetRegDwordValue(&Destination, &DestinationString, &v15);
      v13 = v15;
      if ( RegDwordValue >= 0 )
      {
        *a1 &= v15;
      }
      else
      {
        FsLibSetStorageSupportedFeatureFailure(
          v11,
          a5,
          a6,
          L"The driver's StorageSupportedFeatures registry value is not defined");
        *a1 = 0;
      }
      if ( (v13 & 1) == 0 )
        FsLibSetStorageSupportedFeatureFailure(
          v11,
          a5,
          a6,
          L"The driver does not support the given StorageSupportedfeature");
      LowerDeviceObject = IoGetLowerDeviceObject(v10);
      if ( !LowerDeviceObject )
      {
        if ( a4 )
          FsLibExtractDriverName(v11, a4);
      }
      result = ObfDereferenceObject(v10);
      v10 = LowerDeviceObject;
    }
    while ( LowerDeviceObject );
  }
  return result;
}
