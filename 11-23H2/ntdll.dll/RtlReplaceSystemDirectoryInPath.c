/*
 * XREFs of RtlReplaceSystemDirectoryInPath
 * Callers:
 *     LdrpGetModuleName
 * Callees:
 *     memmove
 *     RtlFindUnicodeSubstring
 *     RtlpWow64SelectSystem32PathInternal
 */

ULONG RtlReplaceSystemDirectoryInPath(
        PUNICODE_STRING Destination,
        USHORT Machine,
        USHORT TargetMachine,
        BOOLEAN IncludePathSeperator)
{
  ULONG result; // eax
  ULONG v8; // ebx
  unsigned int Length; // edi
  PWCHAR UnicodeSubstring; // rax
  UNICODE_STRING SearchString; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING v12; // [rsp+30h] [rbp-18h] BYREF

  if ( Machine == TargetMachine )
  {
    return 0;
  }
  result = RtlpWow64SelectSystem32PathInternal(TargetMachine, IncludePathSeperator, &v12);
  v8 = 0;
  if ( (result & 0x80000000) == 0 )
  {
    result = RtlpWow64SelectSystem32PathInternal(Machine, IncludePathSeperator, &SearchString);
    if ( (result & 0x80000000) == 0 )
    {
      Length = v12.Length;
      if ( SearchString.Length != v12.Length )
      {
        return -1073741811;
      }
      UnicodeSubstring = RtlFindUnicodeSubstring(Destination, &SearchString, 1u);
      if ( UnicodeSubstring )
      {
        memmove(UnicodeSubstring, v12.Buffer, Length);
      }
      return v8;
    }
  }
  return result;
}
