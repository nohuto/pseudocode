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
  __int64 v5; // rcx
  char v6; // dl
  __int64 v7; // rdx
  __int64 v8; // rbp
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // r10
  int v12; // r9d
  __int64 v13; // r14
  __int64 v14; // rcx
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
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v6,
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
      v7 = *((_QWORD *)this + 60);
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      while ( v7 )
      {
        if ( (*(_DWORD *)(v7 + 496) & 1) == 0 )
        {
          v11 = *((_QWORD *)a2 + 57);
          v8 = v7;
          v12 = *(_DWORD *)(v11 + 8);
          if ( (v12 & 6) != 0 && (*(_BYTE *)(*(_QWORD *)(v7 + 456) + 16LL) & 6) != 0 )
          {
            v9 = v7;
          }
          if ( (v12 & 1) != 0 && (*(_BYTE *)(*(_QWORD *)(v7 + 456) + 16LL) & 1) != 0 )
          {
            v10 = v7;
          }
          if ( (*(_DWORD *)(v11 + 16) & 0x400) != 0 && (*(_DWORD *)(*(_QWORD *)(v7 + 456) + 16LL) & 0x400) != 0 )
          {
            v10 = v7;
          }
        }
        v7 = *(_QWORD *)(v7 + 1536);
      }
      v13 = v8;
      if ( v9 )
      {
        v13 = v9;
      }
      if ( v10 )
      {
        v8 = v10;
      }
      if ( qword_1C028D580 && (int)qword_1C028D580() >= 0 )
      {
        if ( v13 )
        {
          SetWakeBit(v13, *(_DWORD *)(*((_QWORD *)a2 + 57) + 8LL) & 6);
        }
        if ( v8 )
        {
          SetWakeBit(v8, *(_DWORD *)(*((_QWORD *)a2 + 57) + 8LL) & 1);
          SetWakeBit(v8, *(_DWORD *)(*((_QWORD *)a2 + 57) + 8LL) & 0x400);
        }
      }
      if ( *((tagTHREADINFO **)this + 13) == a2 )
      {
        *((_QWORD *)this + 13) = v8;
      }
      if ( *((tagTHREADINFO **)this + 12) == a2 )
      {
        *((_QWORD *)this + 12) = v13;
        ApiSetEditionUpdateRawMouseMode((__int64)this);
      }
    }
    RecalculateQueueInfo();
  }
  else
  {
    if ( (tagQ *)gpqForeground == this && *((_QWORD *)this + 15) )
    {
      xxxWindowEvent(2147483651LL);
    }
    if ( qword_1C028D5A0 && (int)qword_1C028D5A0(v5) >= 0 && qword_1C028D5A8 )
    {
      qword_1C028D5A8(this);
    }
    tagQ::UnlockFocusWnd(this);
    tagQ::SetActiveWindow(this, 0LL);
    HMAssignmentUnlock((__int64 *)this + 17);
    if ( (int)IsClearDelegationCaptureSupported() >= 0 )
    {
      ClearDelegationCapture();
    }
    HMAssignmentUnlock((__int64 *)this + 38);
    LockQCursor((__int64)this, 0LL);
    if ( (int)IsFreeMessageListSupported() >= 0 )
    {
      FreeMessageList();
    }
    if ( qword_1C028D5C0 && (int)qword_1C028D5C0(v14) >= 0 && (tagQ *)gpqForeground == this && qword_1C028D5C8 )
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
