/*
 * XREFs of LdrpBuildSystem32FileName
 * Callers:
 *     LdrpCorInitialize
 *     LdrpGetProcApphelpCheckModule
 *     LdrpInitShimEngine
 * Callees:
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     RtlGetNtSystemRoot
 *     RtlInitUnicodeString
 */

__int64 __fastcall LdrpBuildSystem32FileName(unsigned __int16 *a1, const void **a2)
{
  unsigned int v2; // ebx
  const WCHAR *NtSystemRoot; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *a1 = 0;
  NtSystemRoot = RtlGetNtSystemRoot();
  RtlInitUnicodeString(&DestinationString, NtSystemRoot);
  LdrpAppendUnicodeStringToFilenameBuffer(a1, (const void **)&DestinationString);
  LdrpAppendUnicodeStringToFilenameBuffer(a1, (const void **)&SlashSystem32SlashString);
  if ( a2 )
  {
    return (unsigned int)LdrpAppendUnicodeStringToFilenameBuffer(a1, a2);
  }
  return v2;
}
