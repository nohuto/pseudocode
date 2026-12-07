/*
 * XREFs of GreRemoveDisplayDriverRealizations
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     <none>
 */

void __fastcall GreRemoveDisplayDriverRealizations(__int64 a1)
{
  __int64 v2; // rdi
  Gre::Base *v3; // rcx
  __int64 *v4; // rbx

  if ( a1 )
  {
    v2 = *(_QWORD *)(SGDGetSessionState(a1) + 32);
    GreAcquireSemaphore(*(_QWORD *)(v2 + 13288));
    v4 = (__int64 *)Gre::Base::Globals(v3);
    GreAcquireSemaphore(v4[10]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v4[10], 1LL);
    GreAcquireSemaphore(v4[15]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", v4[15], 2LL);
    GreAcquireSemaphore(v4[11]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", v4[11], 3LL);
    GreAcquireSemaphore(*(_QWORD *)(a1 + 56));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemPointer()", *(_QWORD *)(a1 + 56), 4LL);
    GreAcquireSemaphore(v4[14]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", v4[14], 5LL);
    GreAcquireSemaphore(v4[17]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHT", v4[17], 6LL);
    GreAcquireSemaphore(*(_QWORD *)(a1 + 48));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *(_QWORD *)(a1 + 48), 11LL);
    GreAcquireSemaphore(v4[9]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", v4[9], 7LL);
    GreAcquireSemaphore(v4[5]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPalette", v4[5], 13LL);
    GreAcquireSemaphore(v4[6]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPublicPFT", v4[6], 14LL);
    GreAcquireSemaphore(v4[3]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemRFONTList", v4[3], 15LL);
    GreAcquireHmgrSemaphore();
    bDynamicProcessAllDriverRealizations(a1, 0LL, 1LL);
    GreReleaseHmgrSemaphore();
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemRFONTList", v4[3]);
    GreReleaseSemaphoreInternal(v4[3]);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPublicPFT", v4[6]);
    GreReleaseSemaphoreInternal(v4[6]);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPalette", v4[5]);
    GreReleaseSemaphoreInternal(v4[5]);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", v4[9]);
    GreReleaseSemaphoreInternal(v4[9]);
    EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", *(_QWORD *)(a1 + 48));
    GreReleaseSemaphoreInternal(*(_QWORD *)(a1 + 48));
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", v4[17]);
    GreReleaseSemaphoreInternal(v4[17]);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", v4[14]);
    GreReleaseSemaphoreInternal(v4[14]);
    EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemPointer()", *(_QWORD *)(a1 + 56));
    GreReleaseSemaphoreInternal(*(_QWORD *)(a1 + 56));
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", v4[11]);
    GreReleaseSemaphoreInternal(v4[11]);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v4[15]);
    GreReleaseSemaphoreInternal(v4[15]);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v4[10]);
    GreReleaseSemaphoreInternal(v4[10]);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEnableEUDC", *(_QWORD *)(v2 + 13288));
    GreReleaseSemaphoreInternal(*(_QWORD *)(v2 + 13288));
  }
}
