/*
 * XREFs of DeferMessagesOnQueue
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?DeferMessage@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     IsHiddenByInputService
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

struct tagQMSG *__fastcall DeferMessagesOnQueue(__int64 a1, struct tagQMSG *a2)
{
  int v2; // esi
  __int64 v4; // rax
  struct tagQMSG **v5; // rax
  struct tagQMSG *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // r9d
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+28h] [rbp-50h]

  v2 = 0;
  if ( a2 )
  {
    do
    {
      v4 = *((_QWORD *)a2 + 13);
      if ( !v4 || (*(_DWORD *)(v4 + 496) & 0x10000) == 0 )
      {
        break;
      }
      v5 = (struct tagQMSG **)*((_QWORD *)a2 + 1);
      v6 = *(struct tagQMSG **)a2;
      if ( v5 )
      {
        *v5 = v6;
      }
      else
      {
        *(_QWORD *)a1 = v6;
      }
      v7 = *((_QWORD *)a2 + 1);
      if ( *(_QWORD *)a2 )
      {
        *(_QWORD *)(*(_QWORD *)a2 + 8LL) = v7;
      }
      else
      {
        *(_QWORD *)(a1 + 8) = v7;
      }
      if ( a2 == *(struct tagQMSG **)(a1 + 32) )
      {
        *(_QWORD *)(a1 + 32) = 0LL;
      }
      *((_QWORD *)a2 + 1) = 0LL;
      *(_QWORD *)a2 = 0LL;
      DeferMessage((struct tagMLIST *)a1, a2);
      if ( !IsHiddenByInputService(v8) )
      {
        ++v2;
        LOBYTE(v10) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
        if ( (_BYTE)v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v10,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v10,
            v12,
            v13,
            0x11u,
            (LPGUID)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
            v9,
            *(_QWORD *)(v9 + 136),
            a1,
            *(_DWORD *)(a1 + 20));
        }
      }
      a2 = v6;
    }
    while ( v6 );
  }
  *(_DWORD *)(a1 + 16) -= v2;
  return a2;
}
