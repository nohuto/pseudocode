/*
 * XREFs of BasepCloudFileCopy @ 0x18004EF34
 * Callers:
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepCloudFileCopy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  *a9 = 1;
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  return 1LL;
}
