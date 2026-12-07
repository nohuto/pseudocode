/*
 * XREFs of _RegRtlOpenPredefinedKey
 * Callers:
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryKeyPathName
 * Callees:
 *     _RegRtlOpenKeyTransacted
 *     RtlFormatCurrentUserKeyPath
 *     RtlFreeUnicodeString
 */

__int64 __fastcall RegRtlOpenPredefinedKey(__int64 a1, __int64 a2)
{
  wchar_t *Buffer; // rdx
  NTSTATUS v4; // ebx
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  switch ( a1 )
  {
    case 2147483650LL:
      Buffer = L"\\REGISTRY\\MACHINE";
LABEL_3:
      v4 = RegRtlOpenKeyTransacted(0LL, Buffer, 0LL, 0x2000000LL, a2, 0LL, *(_QWORD *)&UnicodeString.Length);
      goto LABEL_4;
    case 2147483648LL:
      Buffer = L"\\REGISTRY\\MACHINE\\SOFTWARE\\CLASSES";
      goto LABEL_3;
    case 2147483651LL:
      Buffer = L"\\REGISTRY\\USER";
      goto LABEL_3;
    case 2147483653LL:
      Buffer = L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\HARDWARE PROFILES\\CURRENT";
      goto LABEL_3;
  }
  if ( a1 != 2147483649LL )
  {
    v4 = STATUS_INVALID_HANDLE;
    goto LABEL_4;
  }
  v4 = RtlFormatCurrentUserKeyPath(&UnicodeString);
  if ( v4 >= 0 )
  {
    Buffer = UnicodeString.Buffer;
    goto LABEL_3;
  }
LABEL_4:
  RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)v4;
}
