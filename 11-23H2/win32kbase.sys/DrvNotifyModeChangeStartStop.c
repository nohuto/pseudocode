/*
 * XREFs of DrvNotifyModeChangeStartStop
 * Callers:
 *     ApplyPathsModality
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     EtwTraceGreLockReleaseSemaphore
 *     GreLockDisplayDevice
 *     GreUnlockDisplayDevice
 */

int __fastcall DrvNotifyModeChangeStartStop(__int64 a1)
{
  char v1; // si
  __int64 v2; // rbx
  struct PDEV **i; // rcx
  struct PDEV *v4; // rax
  __int64 v5; // rdi
  _ERESOURCE *v6; // rcx
  __int64 v7; // rcx
  _ERESOURCE *v8; // rcx
  __int64 v9; // rcx
  int result; // eax
  _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  int v13; // ecx
  struct PDEV *v14; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( *(_QWORD *)(v2 + 80) )
  {
    ExEnterPriorityRegionAndAcquireResourceShared();
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v2 + 80));
  EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 120));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v2 + 120), 2);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 88));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v2 + 88), 3);
  for ( i = 0LL; ; i = (struct PDEV **)v5 )
  {
    v4 = hdevEnumerate<1>(i);
    v5 = (__int64)v4;
    if ( !v4 )
    {
      break;
    }
    v13 = *((_DWORD *)v4 + 10) & 0x20401;
    v14 = v4;
    if ( v13 == 1 && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v14) )
    {
      GreLockDisplayDevice(v5);
      PDEVOBJ::vSync(
        (PDEVOBJ *)&v14,
        (struct _SURFOBJ *)((*(_QWORD *)(v5 + 2528) + 24LL) & -(__int64)(*(_QWORD *)(v5 + 2528) != 0LL)),
        0LL,
        v1 != 0 ? 30 : 18);
      GreUnlockDisplayDevice(v5);
    }
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v2 + 88));
  v6 = *(_ERESOURCE **)(v2 + 88);
  if ( v6 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v6);
    PsLeavePriorityRegion(v7);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v2 + 120));
  v8 = *(_ERESOURCE **)(v2 + 120);
  if ( v8 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v8);
    PsLeavePriorityRegion(v9);
  }
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v2 + 80));
  v11 = *(_ERESOURCE **)(v2 + 80);
  if ( v11 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v11);
    return PsLeavePriorityRegion(v12);
  }
  return result;
}
