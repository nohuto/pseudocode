/*
 * XREFs of sub_18001C86C @ 0x18001C86C
 * Callers:
 *     sub_18001C844 @ 0x18001C844 (sub_18001C844.c)
 *     sub_180162720 @ 0x180162720 (sub_180162720.c)
 * Callees:
 *     <none>
 */

bool sub_18001C86C()
{
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  return pulDeviceFamily == 3;
}
