/*
 * XREFs of ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 * Callers:
 *     SetPointer
 *     xxxSystemParametersInfoWorker
 *     zzzUpdateCursorImage
 * Callees:
 *     ?FCursorShadowed@@YA_NPEAU_CURSINFO@@@Z
 *     ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorFrame@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 *     ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?TestRawInputModeCaptureMouse@@YA_NPEAUtagTHREADINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 *     PtiMouseFromQ
 */

char __fastcall SetPointerInternal(CursorApiRouter *a1, int a2)
{
  __int64 CurrentCursorFrame; // rax
  unsigned int v4; // ebx
  struct tagCURSOR *v5; // rsi
  struct tagCURSOR *v6; // rax
  __int64 v7; // r14
  CursorApiRouter *v8; // rcx
  int v9; // edi
  LONG v10; // r9d
  CCursorSizes *v11; // rcx
  int v12; // ebp
  int CurrentCursorSize; // eax
  int v14; // r8d
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rcx
  _BYTE v18[160]; // [rsp+30h] [rbp-C8h] BYREF

  if ( !(_BYTE)a1 )
  {
    v14 = 0;
    v4 = 1;
    if ( gbForceSoftwareCursor == 1 )
    {
      v14 = 32;
    }
    CursorApiRouter::SetPointerShape(a1, 0LL, v14, 0, 0);
    memset_0(v18, 0, 0x98uLL);
    InputTraceLogging::Cursor::SetCursorImage((__int64)v18, 0LL, 0, a2, 0, 0);
    goto LABEL_16;
  }
  if ( !gpqForeground
    || (v15 = (struct tagTHREADINFO *)PtiMouseFromQ(gpqForeground), *(int *)(v16 + 392) >= 0)
    || (LOBYTE(CurrentCursorFrame) = TestRawInputModeCaptureMouse(v15), !(_BYTE)CurrentCursorFrame) )
  {
    CurrentCursorFrame = -gpqCursor;
    v4 = gpqCursor == 0LL ? 3 : 0;
    if ( gpqCursor )
    {
      if ( *(int *)(gpqCursor + 392LL) >= 0 )
      {
        v5 = *(struct tagCURSOR **)(gpqCursor + 384LL);
        if ( v5 )
        {
          LOBYTE(CurrentCursorFrame) = gpsi;
          if ( *(_DWORD *)(gpsi + 1972LL) )
          {
            v6 = FixupCursorForMonitor(v5);
            CurrentCursorFrame = (__int64)GetCurrentCursorFrame(v6);
            v7 = CurrentCursorFrame;
            if ( CurrentCursorFrame )
            {
              v9 = 16 * FCursorShadowed((struct _CURSINFO *)(CurrentCursorFrame + 80));
              if ( gbForceSoftwareCursor == 1 )
              {
                v9 |= 0x20u;
              }
              if ( gProtocolType )
              {
                v10 = 0;
              }
              else
              {
                v10 = *(_DWORD *)(SGDGetUserSessionState() + 15944);
              }
              CursorApiRouter::SetPointerShape(v8, (struct _CURSINFO *)(v7 + 80), v9, v10, 0x32u);
              v4 = 2;
              if ( gProtocolType )
              {
                v12 = 0;
              }
              else
              {
                v12 = *(_DWORD *)(SGDGetUserSessionState() + 15944);
              }
              CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(v11);
              LOBYTE(CurrentCursorFrame) = InputTraceLogging::Cursor::SetCursorImage(
                                             v7,
                                             v5,
                                             CurrentCursorSize,
                                             a2,
                                             v9,
                                             v12);
            }
          }
        }
      }
    }
    if ( v4 )
    {
LABEL_16:
      LOBYTE(CurrentCursorFrame) = NotifySetPointerGraphicDevice(v4);
    }
  }
  return CurrentCursorFrame;
}
