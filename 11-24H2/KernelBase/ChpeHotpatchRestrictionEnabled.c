/*
 * XREFs of ChpeHotpatchRestrictionEnabled @ 0x18011FC28
 * Callers:
 *     QueryChpeConfiguration @ 0x18011DC9C (QueryChpeConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 ChpeHotpatchRestrictionEnabled()
{
  unsigned int v0; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-9h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+70h] [rbp+37h] BYREF
  int v6; // [rsp+80h] [rbp+47h]

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ResultLength = 0;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v0 = 0;
  v6 = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1803AE038;
  KeyValueInformation = 0LL;
  ObjectAttributes.Attributes = 1600;
  if ( NtOpenKey(&KeyHandle, 0x101u, &ObjectAttributes) >= 0
    && NtQueryValueKey(
         KeyHandle,
         &stru_1803AE048,
         KeyValuePartialInformation,
         &KeyValueInformation,
         0x14u,
         &ResultLength) >= 0
    && DWORD1(KeyValueInformation) == 4 )
  {
    v0 = BYTE12(KeyValueInformation) & 1;
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  return v0;
}
