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
  _DWORD **DispInfo; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r8d
  RECT *p_rcSrc1; // rcx
  RECT *Prop; // rax
  RECT v16; // xmm0
  __int64 v17; // rax
  RECT rcSrc1; // [rsp+20h] [rbp-28h] BYREF

  DispInfo = (_DWORD **)GetDispInfo(a1, a2, a3);
  v9 = 1LL;
  if ( **DispInfo == 1 && a2 )
  {
    return *(struct tagMONITOR **)(GetDispInfo(v8, v7, v9) + 96);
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
        v13 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
        return (struct tagMONITOR *)MonitorFromRect(p_rcSrc1, a2, v13);
      }
      v16 = *Prop;
      v17 = *((_QWORD *)a1 + 5);
      rcSrc1 = v16;
      v12 = *(unsigned int *)(v17 + 288);
      goto LABEL_8;
    }
    v8 = *(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL);
    if ( (*(_WORD *)(v8 + 42) & 0x2FFF) != 0x29D )
    {
LABEL_6:
      v11 = *((_QWORD *)a1 + 5);
      if ( !a3 )
      {
        v13 = *(_DWORD *)(v11 + 288);
        p_rcSrc1 = (RECT *)(v11 + 88);
        return (struct tagMONITOR *)MonitorFromRect(p_rcSrc1, a2, v13);
      }
      rcSrc1 = *(RECT *)(v11 + 88);
      v12 = *(unsigned int *)(v11 + 288);
LABEL_8:
      LogicalToPhysicalDPIRect((__int64)&rcSrc1, (__int64)&rcSrc1, v12, 0LL);
      v13 = 18;
      p_rcSrc1 = &rcSrc1;
      return (struct tagMONITOR *)MonitorFromRect(p_rcSrc1, a2, v13);
    }
    return *(struct tagMONITOR **)(GetDispInfo(v8, v7, v9) + 96);
  }
  if ( a2 - 1 <= 1 )
  {
    return *(struct tagMONITOR **)(GetDispInfo(v8, v7, v9) + 96);
  }
  return 0LL;
}
