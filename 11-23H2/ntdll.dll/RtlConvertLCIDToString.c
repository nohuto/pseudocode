/*
 * XREFs of RtlConvertLCIDToString
 * Callers:
 *     RtlpConvertCultureNamesToLCIDs
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlIntegerToUnicodeString
 *     RtlStringCchCopyW
 */

NTSTATUS RtlConvertLCIDToString(LCID LcidValue, ULONG Base, ULONG Padding, PWSTR pResultBuf, ULONG Size)
{
  ULONG v9; // ebx
  NTSTATUS result; // eax
  ULONG i; // eax
  NTSTATUS v12; // r11d
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  _BYTE v14[1024]; // [rsp+30h] [rbp-428h] BYREF

  memset_thunk_772440563353939046(v14, 0, 0x400uLL);
  v9 = Size;
  if ( Size >= 0x200 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  String.Length = 2 * Size;
  String.MaximumLength = 2 * Size;
  String.Buffer = (wchar_t *)v14;
  result = RtlIntegerToUnicodeString(LcidValue, Base, &String);
  if ( result >= 0 )
  {
    for ( i = String.Length >> 1; i < Padding; ++i )
    {
      if ( !v9 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      *pResultBuf++ = 48;
      --v9;
    }
    if ( (int)RtlStringCchCopyW(pResultBuf, v9, (__int64)String.Buffer) < 0 )
    {
      return STATUS_UNSUCCESSFUL;
    }
    return v12;
  }
  return result;
}
