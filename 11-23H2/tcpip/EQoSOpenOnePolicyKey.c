/*
 * XREFs of EQoSOpenOnePolicyKey @ 0x1C024C36C
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C024DB68 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EQoSOpenOnePolicyKey(PHANDLE KeyHandle, void *a2, const WCHAR *a3)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  result = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result < 0 )
    *KeyHandle = 0LL;
  return result;
}
