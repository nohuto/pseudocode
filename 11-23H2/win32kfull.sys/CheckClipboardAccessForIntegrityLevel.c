/*
 * XREFs of ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 * Callers:
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     _GetPriorityClipboardFormat
 *     NtUserGetUpdatedClipboardFormats
 * Callees:
 *     ?GetClipboardIL@@YAXUtagUIPI_INFO@@PEAU1@@Z
 */

__int64 __fastcall CheckClipboardAccessForIntegrityLevel(unsigned int a1, __int64 a2)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  v4 = 0LL;
  GetClipboardIL(a1, &v4);
  return (unsigned __int8)CheckAccess((__int64)&v4, (__int64)&v3);
}
