/*
 * XREFs of DestroyThreadsMessages
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     ?RemoveQMsgFromDeferList@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     DelQEntry
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall DestroyThreadsMessages(_QWORD *a1, __int64 a2)
{
  struct tagMLIST *v2; // rsi
  __int64 v3; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbp
  char v8; // dl
  char v9; // r8
  __int64 v10; // rdi

  v2 = (struct tagMLIST *)(a1 + 3);
  v3 = a1[3];
  if ( v3 )
  {
    do
    {
      v7 = *(_QWORD *)v3;
      if ( *(_QWORD *)(v3 + 104) == a2 )
      {
        if ( a1[11] == v3 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v8 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v9 = 0;
          }
          if ( v8 || v9 )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v8,
              v9,
              gFullLog,
              5u,
              0x12u,
              0x13u,
              (GUID *)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
              a1,
              a1[11]);
          }
          a1[11] = 0LL;
        }
        CleanEventMessage((void **)v3);
        DelQEntry((__int64)v2, v3, 1);
      }
      v3 = v7;
    }
    while ( v7 );
  }
  v6 = a1[6];
  if ( v6 )
  {
    do
    {
      v10 = *(_QWORD *)(v6 + 8);
      if ( *(_QWORD *)(v6 + 104) == a2 )
      {
        RemoveQMsgFromDeferList(v2, (struct tagQMSG *)v6);
        CleanEventMessage((void **)v6);
        FreeQEntry((struct tagQMSG *)v6);
      }
      v6 = v10;
    }
    while ( v10 );
  }
}
