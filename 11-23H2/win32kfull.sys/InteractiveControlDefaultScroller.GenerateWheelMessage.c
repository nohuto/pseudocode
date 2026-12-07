/*
 * XREFs of ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 *     ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 *     ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 *     __security_check_cookie
 */

__int64 __fastcall InteractiveControlDefaultScroller::GenerateWheelMessage(
        InteractiveControlDefaultScroller *this,
        __int16 a2,
        struct tagWND *a3)
{
  int v3; // r15d
  __int64 v4; // rdi
  struct tagWND *v8; // r9
  __int128 v9; // xmm0
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 QuadPart; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-50h]
  int v18; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+34h] [rbp-3Ch]
  __int128 v20; // [rsp+38h] [rbp-38h]
  __int128 v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]

  v3 = *((_DWORD *)this + 14);
  v4 = *((_QWORD *)a3 + 2);
  v22 = 0LL;
  v21 = 0LL;
  if ( a2 )
  {
    if ( (unsigned int)IsCompositionInputWindow(a3) && (v8 = *(struct tagWND **)(*(_QWORD *)(v4 + 440) + 128LL)) != 0LL )
    {
      v9 = *(_OWORD *)(*((_QWORD *)v8 + 5) + 104LL);
    }
    else
    {
      v8 = a3;
      v9 = *(_OWORD *)(*((_QWORD *)a3 + 5) + 88LL);
    }
    v20 = v9;
    v18 = v9 + (DWORD2(v9) - (int)v9) / 2;
    v19 = DWORD1(v9) + (HIDWORD(v9) - DWORD1(v9)) / 2;
    LogicalToPhysicalDPIPoint((__int64)&v18, (__int64)&v18, *(unsigned int *)(*((_QWORD *)v8 + 5) + 288LL), 0LL);
    if ( v3 == 2 && !(unsigned int)InteractiveControlDefaultScroller::SendZoomHotkey(this, a2) )
    {
      goto LABEL_9;
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(_DWORD *)((char *)&v21 + 2) = 67109120;
    WORD3(v21) = a2;
    QuadPart = PerformanceCounter.QuadPart;
    InputTraceLogging::Mouse::InjectInput(5LL, PerformanceCounter.QuadPart);
    UserSessionSwitchLeaveCrit(v13, v12, v14, v15);
    HIDWORD(v21) = v18;
    LODWORD(v22) = v19;
    LODWORD(v17) = 34912;
    SynthesizeMouseInput(
      0LL,
      (__int64)&v21,
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      QuadPart,
      v17);
    ProcessMouseEvent();
    EnterCrit(1LL, 0LL);
    if ( v3 == 2 )
    {
LABEL_9:
      InteractiveControlDefaultScroller::SendZoomModifiers(*((_BYTE *)this + 53), 0);
    }
  }
  return 0LL;
}
