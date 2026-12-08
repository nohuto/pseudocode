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

__int64 __fastcall xxxGetTitleBarInfoEx(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v5; // rcx
  void *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  NTSTATUS TitleBarInfo; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // r15d
  __int64 v13; // rbx
  __int64 v14; // rbp
  int v15; // eax
  ULONG v17; // eax
  _DWORD *v18; // rsi
  int v19; // ebx
  RECT *v20; // rdi
  int v21; // [rsp+70h] [rbp+18h] BYREF
  __int64 v22; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v21 = 0;
  if ( !(unsigned int)IsToplevelWindowDesktopComposed(a1) )
  {
    goto LABEL_9;
  }
  v6 = (void *)ReferenceDwmApiPort(v5);
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  TitleBarInfo = DwmSyncGetTitleBarInfo(v6, *(_QWORD *)a1, (__int128 *)a2, &v21);
  EnterCrit(1LL, 0LL);
  if ( TitleBarInfo < 0 )
  {
    v17 = RtlNtStatusToDosError(TitleBarInfo);
    UserSetLastError(v17);
    v15 = 1;
  }
  else
  {
    v3 = 1;
    v22 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 256LL));
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    PhysicalToLogicalDPIRect(a2 + 4, a2 + 4, CurrentThreadDpiAwarenessContext, (__int64)&v22);
    v13 = a2 + 44;
    v14 = 6LL;
    do
    {
      PhysicalToLogicalDPIRect(v13, v13, CurrentThreadDpiAwarenessContext, (__int64)&v22);
      v13 += 16LL;
      --v14;
    }
    while ( v14 );
    v15 = v21;
  }
  if ( !v15 )
  {
LABEL_9:
    memset_0((void *)(a2 + 20), 0, 0x78uLL);
    xxxCommonGetTitleBarInfo((struct tagWND *)a1, (struct tagTITLEBARINFO *)a2);
    v18 = (_DWORD *)(a2 + 28);
    v19 = 2;
    v20 = (RECT *)(a2 + 76);
    do
    {
      if ( (*v18 & 0x8000) == 0 )
      {
        LOWORD(v21) = 0;
        LODWORD(v22) = 0;
        xxxCalcCaptionButton((_QWORD *)a1, v19, (__int16 *)&v21, v20, (int *)&v22, 1);
      }
      ++v19;
      ++v20;
      ++v18;
    }
    while ( v19 <= 5 );
    return 1;
  }
  return v3;
}
