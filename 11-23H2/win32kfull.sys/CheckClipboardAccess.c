/*
 * XREFs of ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 * Callers:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     _EnumClipboardFormats
 *     _GetPriorityClipboardFormat
 *     _OpenClipboard
 *     _SetClipboardData
 *     InternalGetClipboardMetadata
 *     NtUserAddClipboardFormatListener
 *     NtUserCountClipboardFormats
 *     NtUserGetClipboardData
 *     NtUserGetClipboardOwner
 *     NtUserGetClipboardSequenceNumber
 *     NtUserGetClipboardViewer
 *     NtUserGetOpenClipboardWindow
 *     NtUserGetUpdatedClipboardFormats
 *     NtUserIsClipboardFormatAvailable
 *     NtUserRemoveClipboardFormatListener
 *     xxxChangeClipboardChain
 *     xxxCloseClipboard
 *     xxxEmptyClipboard
 *     xxxSetClipboardViewer
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ReferenceWindowStation
 *     UserSetLastError
 */

struct tagWINDOWSTATION *CheckClipboardAccess(void)
{
  struct tagTHREADINFO *v0; // rax
  int v1; // eax
  ULONG v3; // eax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v0 = PtiCurrentShared();
  v1 = ReferenceWindowStation(KeGetCurrentThread(), 0LL, 4u, &v4, (*((_DWORD *)v0 + 124) >> 3) & 1);
  if ( v1 >= 0 )
  {
    return (struct tagWINDOWSTATION *)v4;
  }
  v3 = RtlNtStatusToDosError(v1);
  UserSetLastError(v3);
  return 0LL;
}
