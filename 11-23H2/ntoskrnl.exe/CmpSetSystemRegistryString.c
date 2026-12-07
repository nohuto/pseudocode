/*
 * XREFs of CmpSetSystemRegistryString
 * Callers:
 *     CmpSetSystemValues
 * Callees:
 *     RtlCreateUnicodeStringFromAsciiz
 *     RtlFreeUnicodeString
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall CmpSetSystemRegistryString(HANDLE KeyHandle, PUNICODE_STRING ValueName, PCSTR SourceString)
{
  wchar_t *Buffer; // rdi
  BOOLEAN v6; // al
  unsigned int v7; // ebx
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  Buffer = 0LL;
  UnicodeString.Buffer = 0LL;
  if ( SourceString )
  {
    v6 = RtlCreateUnicodeStringFromAsciiz(&UnicodeString, SourceString);
    Buffer = UnicodeString.Buffer;
    if ( v6 )
    {
      v7 = ZwSetValueKey(KeyHandle, ValueName, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
    }
    else
    {
      v7 = -1073741823;
    }
  }
  else
  {
    v7 = ZwDeleteValueKey(KeyHandle, ValueName);
    if ( v7 != -1073741772 )
    {
      return v7;
    }
    v7 = 0;
  }
  if ( Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return v7;
}
