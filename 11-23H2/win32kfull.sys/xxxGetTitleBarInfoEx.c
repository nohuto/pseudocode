/*
 * XREFs of xxxGetTitleBarInfoEx
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     DwmSyncGetTitleBarInfo
 *     IsToplevelWindowDesktopComposed
 *     memset_0
 *     UserSetLastError
 *     xxxCalcCaptionButton
 */

__int64 __fastcall xxxGetTitleBarInfoEx(struct tagWND *a1, struct tagTITLEBARINFO *a2)
{
  unsigned int v3; // esi
  __int64 v5; // rcx
  void *v6; // rbx
  NTSTATUS TitleBarInfo; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // r15d
  struct tagTITLEBARINFO *v9; // rbx
  __int64 v10; // rbp
  int v11; // eax
  ULONG v13; // eax
  DWORD *v14; // rsi
  int v15; // ebx
  DWORD *v16; // rdi
  int v17; // [rsp+70h] [rbp+18h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v17 = 0;
  if ( !(unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_9;
  }
  v6 = (void *)ReferenceDwmApiPort(v5);
  UserSessionSwitchLeaveCrit();
  TitleBarInfo = DwmSyncGetTitleBarInfo(v6, *(_QWORD *)a1, (__int128 *)a2, &v17);
  EnterCrit(1LL, 0LL);
  if ( TitleBarInfo < 0 )
  {
    v13 = RtlNtStatusToDosError(TitleBarInfo);
    UserSetLastError(v13);
    v11 = 1;
  }
  else
  {
    v3 = 1;
    v18 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    PhysicalToLogicalDPIRect(
      (__int64)&a2->rcTitleBar,
      (__int64)&a2->rcTitleBar,
      CurrentThreadDpiAwarenessContext,
      (__int64)&v18);
    v9 = a2 + 1;
    v10 = 6LL;
    do
    {
      PhysicalToLogicalDPIRect((__int64)v9, (__int64)v9, CurrentThreadDpiAwarenessContext, (__int64)&v18);
      v9 = (struct tagTITLEBARINFO *)((char *)v9 + 16);
      --v10;
    }
    while ( v10 );
    v11 = v17;
  }
  if ( !v11 )
  {
LABEL_9:
    memset_0(a2->rgstate, 0, 0x78uLL);
    xxxCommonGetTitleBarInfo(a1, a2);
    v14 = &a2->rgstate[2];
    v15 = 2;
    v16 = &a2[1].rgstate[3];
    do
    {
      if ( (*v14 & 0x8000) == 0 )
      {
        LOWORD(v17) = 0;
        LODWORD(v18) = 0;
        xxxCalcCaptionButton(a1, v15, (__int16 *)&v17, v16, (int *)&v18, 1);
      }
      ++v15;
      v16 += 4;
      ++v14;
    }
    while ( v15 <= 5 );
    return 1;
  }
  return v3;
}
