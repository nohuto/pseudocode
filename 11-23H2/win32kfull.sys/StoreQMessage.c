/*
 * XREFs of ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _PostThreadMessageEx
 *     NtUserScheduleDispatchNotification
 *     PostInputMessage
 *     xxxBroadcastMessageEx
 *     xxxCallJournalPlaybackHook
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     IsCurrentDesktopComposed
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

void __fastcall StoreQMessage(
        struct tagQMSG *a1,
        struct _EX_PUSH_LOCK **a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int64 a7,
        unsigned int a8,
        unsigned __int64 a9,
        char a10,
        struct tagINPUT_MESSAGE_SOURCE *a11,
        unsigned int a12,
        void *a13,
        struct tagUIPI_INFO *a14)
{
  int v14; // r14d
  struct _EX_PUSH_LOCK *v18; // rax
  ULONG64 v19; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  int v21; // ecx
  unsigned int v22; // edi
  struct tagWND *QuadPart; // r15
  __int64 CurrentProcessWow64Process; // rax
  int v25; // r8d
  unsigned int v26; // r8d
  int v27; // eax
  unsigned int v28; // r8d
  int v29; // eax
  unsigned int v30; // r8d
  int v31; // eax
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  INPUT_MESSAGE_DEVICE_TYPE *v34; // r14
  int v35; // ecx
  char v36; // dl
  struct tagUIPI_INFO *v37; // rax
  __int64 v38; // rax

  v14 = 0;
  if ( a2 )
  {
    v18 = *a2;
  }
  else
  {
    v18 = 0LL;
  }
  *((_QWORD *)a1 + 2) = v18;
  *((_DWORD *)a1 + 6) = a3;
  *((_QWORD *)a1 + 4) = a4;
  *((_QWORD *)a1 + 5) = a5;
  if ( a6 )
  {
    LODWORD(v19) = a6;
  }
  else
  {
    v19 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  *((_DWORD *)a1 + 12) = v19;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v21 = *((_DWORD *)a1 + 12);
  v22 = a3 - 512;
  *((LARGE_INTEGER *)a1 + 16) = PerformanceCounter;
  QuadPart = (struct tagWND *)PerformanceCounter.QuadPart;
  *((_DWORD *)a1 + 38) = v21;
  if ( v22 <= 0xE && (unsigned int)IsCurrentDesktopComposed() )
  {
    *((_DWORD *)a1 + 13) = (__int16)a5;
    *((_DWORD *)a1 + 14) = SWORD1(a5);
  }
  else
  {
    *(_QWORD *)((char *)a1 + 52) = LogicalCursorPosFromDpiAwarenessContext(a12);
  }
  *((_DWORD *)a1 + 24) = a8;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  v25 = *((_DWORD *)a1 + 25);
  *((_QWORD *)a1 + 9) = a9;
  v26 = (CurrentProcessWow64Process != 0) | v25 & 0xFFFFFFFE;
  *((_DWORD *)a1 + 25) = v26;
  *((_QWORD *)a1 + 10) = *(_QWORD *)(gpsi + 4960LL);
  v27 = 0;
  *((_QWORD *)a1 + 11) = *(_QWORD *)(gpsi + 4952LL);
  if ( (a10 & 1) != 0 )
  {
    v27 = 2;
  }
  v28 = v27 | v26 & 0xFFFFFFFD;
  v29 = 0;
  if ( (a10 & 4) != 0 )
  {
    v29 = 0x80000;
  }
  v30 = v29 | v28 & 0xFFF7FFFF;
  v31 = 0;
  if ( (a10 & 0x20) != 0 )
  {
    v31 = 0x100000;
  }
  v32 = v31 | v30 & 0xFFEFFFFF;
  if ( (a10 & 0x40) != 0 )
  {
    v14 = 0x400000;
  }
  v33 = v14 | v32 & 0xFFBFFFFF;
  v34 = (INPUT_MESSAGE_DEVICE_TYPE *)((char *)a1 + 120);
  *((_DWORD *)a1 + 25) = v33;
  if ( a11 )
  {
    *v34 = a11->deviceType;
    *((_DWORD *)a1 + 31) = a11->originId;
  }
  else
  {
    SetUnavailableInputSource((__int64)a1 + 120);
  }
  *((_QWORD *)a1 + 18) = a13;
  if ( (a10 & 2) == 0 && (a1 == (struct tagQMSG *)-120LL || v22 > 0xE || ((*v34 - 4) & 0xFFFFFFFB) != 0) )
  {
    *((_DWORD *)a1 + 25) &= ~0x800u;
  }
  else
  {
    v37 = a14;
    if ( !a14 )
    {
      v37 = (struct tagUIPI_INFO *)(*(_QWORD *)(gptiCurrent + 432LL) + 896LL);
    }
    v38 = *(_QWORD *)v37;
    *((_DWORD *)a1 + 25) |= 0x800u;
    *((_QWORD *)a1 + 14) = v38;
  }
  v35 = *((_DWORD *)a1 + 25);
  if ( a1 != (struct tagQMSG *)-120LL && v22 <= 0xE && ((*v34 - 4) & 0xFFFFFFFB) == 0 )
  {
    *((_QWORD *)a1 + 9) = (unsigned __int8)a9 | 0xFF515700LL;
    *((_DWORD *)a1 + 38) = *((_DWORD *)a1 + 12) - ((int)a9 >> 8);
  }
  if ( (v35 & 8) != 0 && a2 && (unsigned int)IsCompositionInputWindow((const struct tagWND *)a2) )
  {
    v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v36 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v36,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        23,
        4u,
        0x12u,
        0x17u,
        (LPGUID)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
        *((_DWORD *)a1 + 6),
        *((_DWORD *)a1 + 13),
        *((_DWORD *)a1 + 14));
    }
    InputTransform::OnInput(a2, QuadPart);
  }
  EtwTraceQueueMessage((__int64)a1);
}
