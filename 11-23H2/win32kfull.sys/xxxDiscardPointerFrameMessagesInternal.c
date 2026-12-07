/*
 * XREFs of xxxDiscardPointerFrameMessagesInternal
 * Callers:
 *     NtUserDiscardPointerFrameMessages
 * Callees:
 *     ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 *     UserSetLastError
 */

__int64 __fastcall xxxDiscardPointerFrameMessagesInternal(__int16 a1)
{
  _LIST_ENTRY *ThreadPointerData; // rax
  __int64 v2; // r8
  int v3; // ecx
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  ThreadPointerData = GetThreadPointerData((struct _LIST_ENTRY *)(gptiCurrent + 1136LL), a1, 0LL, &v5);
  if ( !ThreadPointerData )
  {
LABEL_6:
    v3 = 87;
    goto LABEL_7;
  }
  if ( v5 )
  {
    if ( (unsigned int)xxxDiscardPointerWindowFrameMessages(gptiCurrent, (__int64)ThreadPointerData, v2) )
    {
      return 1LL;
    }
    goto LABEL_6;
  }
  v3 = 5;
LABEL_7:
  UserSetLastError(v3);
  return 0LL;
}
