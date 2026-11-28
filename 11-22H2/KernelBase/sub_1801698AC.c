/*
 * XREFs of sub_1801698AC @ 0x1801698AC
 * Callers:
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801698AC(int a1)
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
