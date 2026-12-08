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
  __int64 v3; // rcx
  struct PDEV **i; // rcx
  struct PDEV *v5; // rax
  __int64 v6; // rdi
  _ERESOURCE *v7; // rcx
  __int64 v8; // rcx
  _ERESOURCE *v9; // rcx
  __int64 v10; // rcx
  int result; // eax
  _ERESOURCE *v12; // rcx
  __int64 v13; // rcx
  int v14; // ecx
  struct PDEV *v15; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(SGDGetSessionState() + 24);
  v3 = *(_QWORD *)(v2 + 80);
  if ( v3 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v3);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v2 + 80));
  EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 120));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v2 + 120), 2);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 88));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v2 + 88), 3);
  for ( i = 0LL; ; i = (struct PDEV **)v6 )
  {
    v5 = hdevEnumerate<1>(i);
    v6 = (__int64)v5;
    if ( !v5 )
    {
      break;
    }
    v14 = *((_DWORD *)v5 + 10) & 0x20401;
    v15 = v5;
    if ( v14 == 1 && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v15) )
    {
      GreLockDisplayDevice(v6);
      PDEVOBJ::vSync(
        (PDEVOBJ *)&v15,
        (struct _SURFOBJ *)((*(_QWORD *)(v6 + 2528) + 24LL) & -(__int64)(*(_QWORD *)(v6 + 2528) != 0LL)),
        0LL,
        v1 != 0 ? 30 : 18);
      GreUnlockDisplayDevice(v6);
    }
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v2 + 88));
  v7 = *(_ERESOURCE **)(v2 + 88);
  if ( v7 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v7);
    PsLeavePriorityRegion(v8);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v2 + 120));
  v9 = *(_ERESOURCE **)(v2 + 120);
  if ( v9 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v9);
    PsLeavePriorityRegion(v10);
  }
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v2 + 80));
  v12 = *(_ERESOURCE **)(v2 + 80);
  if ( v12 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v12);
    return PsLeavePriorityRegion(v13);
  }
  return result;
}
