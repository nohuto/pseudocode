/*
 * XREFs of FreeMessageList
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     ?RemoveQMsgFromDeferList@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     DelQEntry
 */

void __fastcall FreeMessageList(__int64 a1)
{
  void **i; // rbx
  __int64 v3; // rsi
  __int64 v4; // rbx

  for ( i = *(void ***)a1; i; i = *(void ***)a1 )
  {
    CleanEventMessage(i);
    DelQEntry(a1, (__int64)i, 1);
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    do
    {
      v4 = *(_QWORD *)(v3 + 8);
      RemoveQMsgFromDeferList((struct tagMLIST *)a1, (struct tagQMSG *)v3);
      CleanEventMessage((void **)v3);
      FreeQEntry((struct tagQMSG *)v3);
      v3 = v4;
    }
    while ( v4 );
  }
}
