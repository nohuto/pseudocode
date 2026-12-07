/*
 * XREFs of DxgkEngReleaseWin32kAndPDEVLocks
 * Callers:
 *     <none>
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     GreUnlockDisplayDevice
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall DxgkEngReleaseWin32kAndPDEVLocks(__int64 a1, unsigned int a2)
{
  struct PDEV **i; // rcx
  struct PDEV *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  bool v8; // zf
  __int64 v9; // rax
  __int64 *v10; // rbx
  _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  _ERESOURCE *v13; // rcx
  __int64 v14; // rcx
  _ERESOURCE *v15; // rcx
  __int64 v16; // rcx
  _ERESOURCE *v17; // rcx
  __int64 v18; // rcx
  struct PDEV *v19; // [rsp+40h] [rbp+18h] BYREF

  for ( i = 0LL; ; i = (struct PDEV **)v7 )
  {
    v5 = hdevEnumerate<1>(i);
    v7 = (__int64)v5;
    if ( !v5 )
    {
      break;
    }
    v8 = (*((_DWORD *)v5 + 10) & 0x20400) == 0;
    v19 = v5;
    if ( v8 )
    {
      v9 = *((_QWORD *)v5 + 319);
      if ( *(_QWORD *)(v9 + 232) == a1 && *(_DWORD *)(v9 + 248) < a2 )
      {
        PDEVOBJ::vSync(
          (PDEVOBJ *)&v19,
          (struct _SURFOBJ *)((*(_QWORD *)(v7 + 2528) + 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(v7 + 2528) >> 64)),
          0LL,
          2u);
        GreUnlockDisplayDevice(v7);
      }
    }
  }
  v10 = *(__int64 **)(SGDGetSessionState(v6) + 24);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", v10[9]);
  v11 = (_ERESOURCE *)v10[9];
  if ( v11 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v11);
    PsLeavePriorityRegion(v12);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", v10[11]);
  v13 = (_ERESOURCE *)v10[11];
  if ( v13 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v13);
    PsLeavePriorityRegion(v14);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v10[15]);
  v15 = (_ERESOURCE *)v10[15];
  if ( v15 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v15);
    PsLeavePriorityRegion(v16);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v10[10]);
  v17 = (_ERESOURCE *)v10[10];
  if ( v17 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v17);
    PsLeavePriorityRegion(v18);
  }
  UserSessionSwitchLeaveCrit((__int64)v17);
}
