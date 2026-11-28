/*
 * XREFs of CreateHardLinkA @ 0x18012B8E0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180032CB8 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateHardLinkW @ 0x1800A96A0 (CreateHardLinkW.c)
 */

BOOL __stdcall CreateHardLinkA(
        LPCSTR lpFileName,
        LPCSTR lpExistingFileName,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL result; // eax
  BOOL v6; // ebx
  const WCHAR *Buffer; // rdx
  BOOL HardLinkW; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING v10; // [rsp+30h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString((__int64)&v10, lpFileName);
  v6 = 0;
  if ( result )
  {
    if ( lpExistingFileName )
    {
      if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpExistingFileName) )
      {
LABEL_9:
        RtlFreeUnicodeString(&v10);
        return v6;
      }
      Buffer = UnicodeString.Buffer;
    }
    else
    {
      Buffer = 0LL;
      UnicodeString.Buffer = 0LL;
    }
    HardLinkW = CreateHardLinkW(v10.Buffer, Buffer, lpSecurityAttributes);
    if ( lpExistingFileName )
      RtlFreeUnicodeString(&UnicodeString);
    v6 = HardLinkW;
    goto LABEL_9;
  }
  return result;
}
