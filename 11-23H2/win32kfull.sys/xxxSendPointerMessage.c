/*
 * XREFs of xxxSendPointerMessage
 * Callers:
 *     NtUserfnPOINTERINPUT
 * Callees:
 *     ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     UserSetLastError
 *     xxxSendPointerMessageWorker
 */

__int64 __fastcall xxxSendPointerMessage(
        struct _LIST_ENTRY *a1,
        __int16 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  int v9; // ecx
  _LIST_ENTRY *ThreadPointerData; // r8

  if ( a1[72].Blink )
  {
    v9 = 5;
LABEL_3:
    UserSetLastError(v9);
    return 0LL;
  }
  ThreadPointerData = GetThreadPointerData(a1 + 71, a2, 0LL, 0LL);
  if ( !ThreadPointerData )
  {
    v9 = 87;
    goto LABEL_3;
  }
  return xxxSendPointerMessageWorker(a3, a4, (__int64)ThreadPointerData, a5, a6, a7);
}
