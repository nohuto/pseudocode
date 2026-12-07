/*
 * XREFs of ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 * Callers:
 *     ?FixBogusSWP@@YAXPEAUtagWND@@PEAH1HHI@Z
 *     ?TraceLoggingProcessMonitorInfoUpdateHelper@@YAXQEAUtagWND@@H@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     CalcWindowFullScreen
 *     GetNewMonitor
 *     IsSmallerThanScreen
 *     NtUserSetWindowShowState
 *     SelectWindowRgn
 *     SkipWindowOnMonitor
 *     xxxCreateWindowEx
 *     xxxInheritWindowMonitor
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMenuWindowProc
 * Callees:
 *     __security_check_cookie
 *     _GetProp
 *     _MonitorFromRect
 */

struct tagMONITOR *__fastcall _MonitorFromWindowInternal(struct tagWND *a1, unsigned int a2, int a3)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r8d
  RECT *p_rcSrc1; // rcx
  RECT *Prop; // rax
  RECT v12; // xmm0
  __int64 v13; // rax
  RECT rcSrc1; // [rsp+20h] [rbp-28h] BYREF

  if ( **(_DWORD **)GetDispInfo() == 1 && a2 )
  {
    return *(struct tagMONITOR **)(GetDispInfo() + 96);
  }
  if ( a1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
    {
      goto LABEL_6;
    }
    Prop = (RECT *)GetProp((__int64)a1, atomCheckpointProp, 1u);
    p_rcSrc1 = Prop;
    if ( Prop )
    {
      if ( !a3 )
      {
        v9 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
        return (struct tagMONITOR *)MonitorFromRect(p_rcSrc1, a2, v9);
      }
      v12 = *Prop;
      v13 = *((_QWORD *)a1 + 5);
      rcSrc1 = v12;
      v8 = *(unsigned int *)(v13 + 288);
      goto LABEL_8;
    }
    if ( (*(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL) + 42LL) & 0x2FFF) != 0x29D )
    {
LABEL_6:
      v7 = *((_QWORD *)a1 + 5);
      if ( !a3 )
      {
        v9 = *(_DWORD *)(v7 + 288);
        p_rcSrc1 = (RECT *)(v7 + 88);
        return (struct tagMONITOR *)MonitorFromRect(p_rcSrc1, a2, v9);
      }
      rcSrc1 = *(RECT *)(v7 + 88);
      v8 = *(unsigned int *)(v7 + 288);
LABEL_8:
      LogicalToPhysicalDPIRect((__int64)&rcSrc1, (__int64)&rcSrc1, v8, 0LL);
      v9 = 18;
      p_rcSrc1 = &rcSrc1;
      return (struct tagMONITOR *)MonitorFromRect(p_rcSrc1, a2, v9);
    }
    return *(struct tagMONITOR **)(GetDispInfo() + 96);
  }
  if ( a2 - 1 <= 1 )
  {
    return *(struct tagMONITOR **)(GetDispInfo() + 96);
  }
  return 0LL;
}
