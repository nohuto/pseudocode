/*
 * XREFs of ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     DestroyThreadsMessages
 *     FreeMessageList
 * Callees:
 *     FreePointerMessageParams
 *     IsPointerInputMessage
 */

void __fastcall FreeQEntry(struct tagQMSG *a1)
{
  __int64 v2; // rax

  if ( (*((_DWORD *)a1 + 25) & 8) != 0 && !*((_DWORD *)a1 + 24) && IsPointerInputMessage(*((_DWORD *)a1 + 6)) )
  {
    FreePointerMessageParams((__int64)a1);
  }
  v2 = SGDGetUserSessionState();
  Win32FreeToPagedLookasideList(*(_QWORD *)(v2 + 16880), (__int64)a1);
}
