/*
 * XREFs of ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?EqualMsg@@YAHPEAUtagQMSG@@0@Z
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?RemoveMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     DelQEntry
 *     PhkNextValid
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD
 *     xxxCallJournalRecordHook
 */

struct tagQMSG *__fastcall xxxSkipSysMsgEx(struct tagTHREADINFO *a1, struct tagQMSG *a2, int a3)
{
  unsigned __int64 i; // rbx
  char v7; // di
  char v8; // dl
  char v9; // r8
  __int64 Valid; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  char v14; // dl
  WPP_TRACE_CONTROL_BLOCK **v16; // r9
  char v17; // dl
  int *v18; // r10
  char v19; // dl
  char v20; // r8
  char v21; // dl
  int v22; // [rsp+20h] [rbp-A8h]
  ULONG MessageFlags; // [rsp+28h] [rbp-A0h]
  int v24; // [rsp+30h] [rbp-98h]
  int MessageGuid; // [rsp+38h] [rbp-90h]

  i = 0LL;
  if ( !*(_QWORD *)(*((_QWORD *)a1 + 55) + 88LL) )
  {
    return 0LL;
  }
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x11u)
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
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      gFullLog,
      5u,
      0x12u,
      0x1Au,
      (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids);
  }
  InputTraceLogging::Delivery::RemoveMessage(a2, *((const struct tagQ **)a1 + 55));
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock);
  Valid = *(_QWORD *)(*((_QWORD *)a1 + 59) + 56LL);
  if ( !Valid
    || (*(_DWORD *)(Valid + 64) & 0x80u) != 0 && (Valid = PhkNextValid(Valid)) == 0
    || *((_QWORD *)a1 + 58) != grpdeskRitInput )
  {
    LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock);
    v11 = *(_QWORD *)(*((_QWORD *)a1 + 59) + 48LL);
    if ( v11 && ((*(_DWORD *)(v11 + 64) & 0x80u) == 0 || PhkNextValid(v11)) )
    {
      xxxCallJournalRecordHook((__int64)a2);
    }
    v12 = *((_QWORD *)a1 + 55);
    i = *(_QWORD *)(v12 + 88);
    if ( i )
    {
      if ( i != 1 )
      {
        if ( !EqualMsg(*(struct tagQMSG **)(v12 + 88), a2) )
        {
          v16 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x11u)
            || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v17 = 0;
          }
          v18 = &WPP_RECORDER_INITIALIZED;
          if ( v17 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD(
              WPP_GLOBAL_Control->Logger,
              v17,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              (__int64)&WPP_GLOBAL_Control,
              v22,
              MessageFlags,
              v24,
              MessageGuid,
              (char)a2,
              *((_QWORD *)a2 + 13),
              *((_DWORD *)a2 + 6),
              *((_QWORD *)a2 + 2),
              *((_QWORD *)a2 + 4),
              *((_QWORD *)a2 + 5),
              *((_DWORD *)a2 + 12),
              i,
              *(_QWORD *)(i + 104),
              *(_DWORD *)(i + 24),
              *(_QWORD *)(i + 16),
              *(_QWORD *)(i + 32),
              *(_QWORD *)(i + 40),
              *(_DWORD *)(i + 48));
            v16 = &WPP_GLOBAL_Control;
            v18 = &WPP_RECORDER_INITIALIZED;
          }
          for ( i = *(_QWORD *)(*((_QWORD *)a1 + 55) + 24LL); ; i = *(_QWORD *)i )
          {
            if ( !i )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v16
                || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x11u)
                || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v21 = 0;
              }
              if ( *(int **)&WPP_RECORDER_INITIALIZED == v18 || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v7 = 0;
              }
              if ( v21 || v7 )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v21,
                  v7,
                  (__int64)v16,
                  5u,
                  0x12u,
                  0x1Du,
                  (LPGUID)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids);
              }
              return 0LL;
            }
            if ( EqualMsg((struct tagQMSG *)i, a2) )
            {
              break;
            }
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v16
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x11u)
            || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v19 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == v18 || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v20 = 0;
          }
          if ( v19 || v20 )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              (int)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
              5u,
              0x12u,
              0x1Cu,
              (LPGUID)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
              i);
          }
        }
        v13 = *((_QWORD *)a1 + 55);
        if ( i == *(_QWORD *)(v13 + 88) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x11u)
            || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v14 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v14 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v14,
              v7,
              gFullLog,
              5u,
              0x12u,
              0x1Eu,
              (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
              v13,
              *(_QWORD *)(v13 + 88));
          }
          *(_QWORD *)(*((_QWORD *)a1 + 55) + 88LL) = 0LL;
        }
        DelQEntry(*((_QWORD *)a1 + 55) + 24LL, i, a3);
        if ( a3 )
        {
          i = 0LL;
        }
        else
        {
          *(_QWORD *)(i + 8) = 0LL;
          *(_QWORD *)i = 0LL;
        }
        EtwTraceInputProcessDelay((__int64)a1);
        *(_DWORD *)(*((_QWORD *)a1 + 55) + 416LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      }
      goto LABEL_28;
    }
    return 0LL;
  }
  *(_DWORD *)(Valid + 64) |= 4u;
LABEL_28:
  if ( (*((_DWORD *)a2 + 25) & 0x40000) == 0 )
  {
    UpdateKeyStateForMessage((__int64)a1, (__int64)a2);
    if ( i >= 2 )
    {
      *(_DWORD *)(i + 100) |= 0x40000u;
    }
  }
  return (struct tagQMSG *)i;
}
