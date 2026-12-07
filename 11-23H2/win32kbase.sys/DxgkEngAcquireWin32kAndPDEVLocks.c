/*
 * XREFs of DxgkEngAcquireWin32kAndPDEVLocks
 * Callers:
 *     <none>
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 *     EngAcquireSemaphore
 *     EtwTraceAcquiredSharedUserCrit
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     GreLockDisplayDevice
 *     IsEtwUserCritEnabled
 */

struct PDEV *__fastcall DxgkEngAcquireWin32kAndPDEVLocks(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  HSEMAPHORE *v8; // rbx
  struct PDEV **i; // rcx
  __int64 v10; // rax
  struct PDEV *result; // rax
  __int64 v12; // rbx
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v6 = SGDGetUserSessionState(v4);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v6 + 8));
  EtwTraceAcquiredSharedUserCrit();
  v8 = *(HSEMAPHORE **)(SGDGetSessionState(v7) + 24);
  EngAcquireSemaphore(v8[10]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v8[10], 1);
  EngAcquireSemaphore(v8[15]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", (__int64)v8[15], 2);
  EngAcquireSemaphore(v8[11]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", (__int64)v8[11], 3);
  EngAcquireSemaphore(v8[9]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", (__int64)v8[9], 7);
  for ( i = 0LL; ; i = (struct PDEV **)v12 )
  {
    result = hdevEnumerate<1>(i);
    v12 = (__int64)result;
    if ( !result )
    {
      break;
    }
    v10 = *((_QWORD *)result + 319);
    v13 = v12;
    if ( v10 && (*(_DWORD *)(v12 + 40) & 0x20400) == 0 && *(_QWORD *)(v10 + 232) == a1 && *(_DWORD *)(v10 + 248) < a2 )
    {
      GreLockDisplayDevice(v12);
      PDEVOBJ::vSync(
        (PDEVOBJ *)&v13,
        (struct _SURFOBJ *)((*(_QWORD *)(v12 + 2528) + 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(v12 + 2528) >> 64)),
        0LL,
        0xEu);
    }
  }
  return result;
}
