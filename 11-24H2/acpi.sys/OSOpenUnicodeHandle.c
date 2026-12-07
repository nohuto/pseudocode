/*
 * XREFs of OSOpenUnicodeHandle
 * Callers:
 *     ACPIThermalGetOverrideHandle
 *     IrqPolicyConfigure
 *     IrqPolicyGetDistributionDisposition
 *     OSOpenHandle
 *     OSOpenLargestSubkey
 *     OSReadAcpiConfigurationData
 * Callees:
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall OSOpenUnicodeHandle(UNICODE_STRING *a1, void *a2, HANDLE *a3)
{
  NTSTATUS v3; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.ObjectName = a1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v3 = ZwOpenKey(a3, KEY_READ, &ObjectAttributes);
  if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0xDu,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      v3);
  }
  return (unsigned int)v3;
}
