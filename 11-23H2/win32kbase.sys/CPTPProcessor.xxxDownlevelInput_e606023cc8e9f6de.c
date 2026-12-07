/*
 * XREFs of ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callers:
 *     ?xxxDownlevelInput@CPTPProcessor@@SAJGAEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callees:
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?DownlevelInput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@_K@Z
 *     __security_check_cookie
 *     ApiSetEditionSynthesizeMouseWheel
 *     InternalMapVirtualKeyEx
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCrit
 *     xxxProcessKeyEvent
 */

__int64 __fastcall CPTPProcessor::xxxDownlevelInput(
        const struct CPointerInputFrame *a1,
        const struct tagPTP_DOWNLEVELED_INPUT *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdi
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // r8
  bool v10; // cf
  __int16 v11; // ax
  _BYTE v13[4]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+34h] [rbp-2Ch]
  __int128 v15; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+48h] [rbp-18h]

  v2 = 0;
  if ( a1 )
  {
    v5 = *((_QWORD *)a1 + 8);
  }
  else
  {
    v5 = *((_QWORD *)gptiCurrent + 148);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  InputTraceLogging::PTP::DownlevelInput(a1, a2);
  v8 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 < 2u )
  {
    *(_QWORD *)&v16 = 0LL;
    v15 = 0LL;
    WORD1(v15) = 128;
    v11 = 1024;
    if ( v8 )
    {
      v11 = 2048;
    }
    WORD3(v15) = *((_WORD *)a2 + 2);
    WORD2(v15) = v11;
    UserSessionSwitchLeaveCrit(v7);
    ApiSetEditionSynthesizeMouseWheel(
      v5,
      (__int64)&v15,
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      PerformanceCounter.QuadPart,
      134120);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v13);
  }
  else if ( *(_DWORD *)a2 == 2 )
  {
    v9 = *((_QWORD *)gptiCurrent + 56);
    v10 = *((_DWORD *)a2 + 1) != 0;
    *(_QWORD *)&v15 = 0LL;
    *((_QWORD *)&v15 + 1) = v5;
    *(_DWORD *)((char *)&v15 + 2) = (unsigned __int16)(v10 ? 16546 : -16222);
    v16 = 0LL;
    if ( v9 )
    {
      LOBYTE(v15) = InternalMapVirtualKeyEx(0xA2u, 0, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL));
    }
    xxxProcessKeyEvent((unsigned __int8 *)&v15, 0LL, 0, 0, 0LL, 0LL);
  }
  else
  {
    v14 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 382);
    return (unsigned int)-1073741811;
  }
  return v2;
}
