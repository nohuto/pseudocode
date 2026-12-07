/*
 * XREFs of zzzDestroyQueue
 * Callers:
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?RemoveThreadFromQSharingLists@tagTHREADINFO@@QEAA_NPEAUtagQ@@@Z
 *     ?SetActiveWindow@tagQ@@QEAAPEAUtagWND@@PEAU2@@Z
 *     ?UnlockFocusWnd@tagQ@@QEAAPEAUtagWND@@XZ
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionSystemGenerateMove
 *     ApiSetEditionUpdateRawMouseMode
 *     ClearDelegationCapture
 *     FreeMessageList
 *     FreeQueue
 *     HMAssignmentUnlock
 *     IsClearDelegationCaptureSupported
 *     IsFreeMessageListSupported
 *     LockQCursor
 *     RecalculateQueueInfo
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     xxxWindowEvent
 */

void __fastcall zzzDestroyQueue(tagQ *this, tagTHREADINFO *a2)
{
  int v2; // esi
  char v5; // dl
  __int64 v6; // rdx
  __int64 v7; // rbp
  __int64 v8; // r11
  __int64 v9; // r8
  __int64 v10; // r10
  int v11; // r9d
  __int64 v12; // r14
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-48h]

  v2 = 0;
  if ( a2 )
  {
    tagTHREADINFO::RemoveThreadFromQSharingLists(a2, this);
  }
  if ( tagQ::IsAnyThreadAttached(this) )
  {
    if ( *((tagTHREADINFO **)this + 9) == a2 )
    {
      v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v5,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          v15,
          0x13u,
          0xBu,
          &WPP_58e5e48e7cdb3be4103bc9d4c641fa22_Traceguids);
      }
      *((_QWORD *)this + 9) = 0LL;
    }
    if ( a2 && (*((tagTHREADINFO **)this + 13) == a2 || *((tagTHREADINFO **)this + 12) == a2) )
    {
      v6 = *((_QWORD *)this + 60);
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      while ( v6 )
      {
        if ( (*(_DWORD *)(v6 + 496) & 1) == 0 )
        {
          v10 = *((_QWORD *)a2 + 57);
          v7 = v6;
          v11 = *(_DWORD *)(v10 + 8);
          if ( (v11 & 6) != 0 && (*(_BYTE *)(*(_QWORD *)(v6 + 456) + 16LL) & 6) != 0 )
          {
            v8 = v6;
          }
          if ( (v11 & 1) != 0 && (*(_BYTE *)(*(_QWORD *)(v6 + 456) + 16LL) & 1) != 0 )
          {
            v9 = v6;
          }
          if ( (*(_DWORD *)(v10 + 16) & 0x400) != 0 && (*(_DWORD *)(*(_QWORD *)(v6 + 456) + 16LL) & 0x400) != 0 )
          {
            v9 = v6;
          }
        }
        v6 = *(_QWORD *)(v6 + 1536);
      }
      v12 = v7;
      if ( v8 )
      {
        v12 = v8;
      }
      if ( v9 )
      {
        v7 = v9;
      }
      if ( qword_1C028D580 && (int)qword_1C028D580() >= 0 )
      {
        if ( v12 )
        {
          SetWakeBit(v12, *(_DWORD *)(*((_QWORD *)a2 + 57) + 8LL) & 6);
        }
        if ( v7 )
        {
          SetWakeBit(v7, *(_DWORD *)(*((_QWORD *)a2 + 57) + 8LL) & 1);
          SetWakeBit(v7, *(_DWORD *)(*((_QWORD *)a2 + 57) + 8LL) & 0x400);
        }
      }
      if ( *((tagTHREADINFO **)this + 13) == a2 )
      {
        *((_QWORD *)this + 13) = v7;
      }
      if ( *((tagTHREADINFO **)this + 12) == a2 )
      {
        *((_QWORD *)this + 12) = v12;
        ApiSetEditionUpdateRawMouseMode((__int64)this);
      }
    }
    RecalculateQueueInfo();
  }
  else
  {
    if ( (tagQ *)gpqForeground == this )
    {
      v13 = *((_QWORD *)this + 15);
      if ( v13 )
      {
        v14 = 49;
        if ( gdwDeferWinEvent )
        {
          v14 = 51;
        }
        LODWORD(v15) = v14;
        xxxWindowEvent(2147483651LL, v13, 0LL, 6LL, v15);
      }
    }
    if ( qword_1C028D5A0 && (int)qword_1C028D5A0() >= 0 && qword_1C028D5A8 )
    {
      qword_1C028D5A8(this);
    }
    tagQ::UnlockFocusWnd(this);
    tagQ::SetActiveWindow(this, 0LL);
    HMAssignmentUnlock((__int64 *)this + 17);
    if ( (int)IsClearDelegationCaptureSupported() >= 0 )
    {
      ClearDelegationCapture((__int64)this);
    }
    HMAssignmentUnlock((__int64 *)this + 38);
    LockQCursor((__int64)this, 0LL);
    if ( (int)IsFreeMessageListSupported() >= 0 )
    {
      FreeMessageList((__int64)this + 24);
    }
    if ( qword_1C028D5C0 && (int)qword_1C028D5C0() >= 0 && (tagQ *)gpqForeground == this && qword_1C028D5C8 )
    {
      qword_1C028D5C8(0LL);
    }
    if ( (tagQ *)gpqForegroundPrev == this )
    {
      gpqForegroundPrev = 0LL;
    }
    if ( gpqCursor == this )
    {
      gpqCursor = 0LL;
      v2 = 1;
    }
    if ( *((_DWORD *)this + 100) )
    {
      *((_DWORD *)this + 99) |= 0x4000000u;
    }
    else
    {
      FreeQueue((char *)this);
    }
    if ( v2 )
    {
      ApiSetEditionSystemGenerateMove(2u);
    }
  }
}
