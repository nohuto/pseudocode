/*
 * XREFs of ?IsTrustLabelAceSupported@PackagedCreateProcess@@CA_NW4PackagePathType@@@Z @ 0x18016225C
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     <none>
 */

char __fastcall PackagedCreateProcess::IsTrustLabelAceSupported(int a1)
{
  char v2; // bl
  DWORD v3; // edx
  BOOL v4; // ecx
  char v5; // al
  DWORD pulDeviceFamily; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  v3 = pulDeviceFamily;
  if ( ((pulDeviceFamily - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( pulDeviceFamily != 6 )
      goto LABEL_5;
    if ( !RtlIsMultiSessionSku() )
    {
      v3 = pulDeviceFamily;
LABEL_5:
      if ( v3 != 9 )
        return v2;
    }
  }
  v4 = a1 == 3 || a1 == 4;
  v5 = 1;
  if ( a1 == 1 )
    v4 = 1;
  if ( v4 )
    return 0;
  return v5;
}
