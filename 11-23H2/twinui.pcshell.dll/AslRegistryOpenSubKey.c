/*
 * XREFs of AslRegistryOpenSubKey
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z
 * Callees:
 *     AslLogCallPrintf
 */

NTSTATUS __fastcall AslRegistryOpenSubKey(PHANDLE KeyHandle, void *a2, const WCHAR *a3)
{
  NTSTATUS inited; // eax
  NTSTATUS v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  *KeyHandle = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a3);
  v6 = inited;
  if ( inited < 0 )
  {
    LODWORD(v8) = inited;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslRegistryOpenSubKey",
      796LL,
      (__int64)"AslRegistryOpenSubKey passed bad Path [%x]",
      v8);
    return v6;
  }
  else
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return ZwOpenKey(KeyHandle, KEY_READ, &ObjectAttributes);
  }
}
