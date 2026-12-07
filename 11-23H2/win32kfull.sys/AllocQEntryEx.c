/*
 * XREFs of ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 * Callers:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _PostThreadMessageEx
 *     NtUserScheduleDispatchNotification
 *     PostInputMessage
 *     xxxBroadcastMessageEx
 * Callees:
 *     memset_0
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_qqdd
 */

_DWORD *__fastcall AllocQEntryEx(__int64 a1, _DWORD *a2, int a3)
{
  _DWORD *v4; // rdi
  __int64 v6; // rax
  _DWORD *v7; // rax
  int v8; // eax
  _QWORD *v9; // rax
  __int64 v10; // r9
  char v11; // dl
  bool v13; // zf
  __int64 v14; // rax
  _QWORD *v15; // rax
  int v16; // ecx
  int v17; // [rsp+20h] [rbp-48h]
  int v18; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+38h] [rbp-30h]

  v4 = a2;
  if ( *(_DWORD *)(a1 + 16) >= gUserPostMessageLimit )
  {
    v16 = 1816;
LABEL_31:
    UserSetLastError(v16);
    return 0LL;
  }
  if ( a2 )
  {
    goto LABEL_5;
  }
  v6 = SGDGetUserSessionState();
  v7 = (_DWORD *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(v6 + 16880));
  v4 = v7;
  if ( !v7 )
  {
    v16 = 8;
    goto LABEL_31;
  }
  memset_0(v7, 0, 0xA0uLL);
LABEL_5:
  v8 = 8;
  if ( *(_DWORD *)(a1 + 20) != 2 )
  {
    v8 = 4;
  }
  v4[25] |= v8;
  v9 = *(_QWORD **)(a1 + 8);
  if ( v9 )
  {
    if ( a3 == 2 )
    {
      v13 = *(_QWORD *)(a1 + 32) == 0LL;
    }
    else
    {
      v13 = a3 == 0;
    }
    if ( !v13 )
    {
      if ( a3 == 2 )
      {
        *((_QWORD *)v4 + 1) = *(_QWORD *)(a1 + 32);
        *(_QWORD *)v4 = **(_QWORD **)(a1 + 32);
        v14 = *(_QWORD *)(a1 + 32);
        if ( *(_QWORD *)v14 )
        {
          *(_QWORD *)(*(_QWORD *)v14 + 8LL) = v4;
        }
        v15 = *(_QWORD **)(a1 + 32);
        if ( v15 == *(_QWORD **)(a1 + 8) )
        {
          *(_QWORD *)(a1 + 8) = v4;
        }
        *v15 = v4;
        *(_QWORD *)(a1 + 32) = 0LL;
      }
      else
      {
        *v9 = v4;
        *((_QWORD *)v4 + 1) = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v4;
      }
      goto LABEL_10;
    }
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v4;
    *(_QWORD *)v4 = *(_QWORD *)a1;
  }
  else
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 8) = v4;
  }
  *(_QWORD *)a1 = v4;
LABEL_10:
  v10 = (unsigned int)(*(_DWORD *)(a1 + 16) + 1);
  *(_DWORD *)(a1 + 16) = v10;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qqdd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v10,
      v17,
      v18,
      v19,
      v20);
  }
  return v4;
}
