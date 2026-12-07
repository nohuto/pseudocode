/*
 * XREFs of ReleaseCacheDC
 * Callers:
 *     _ReleaseDC
 *     UserReleaseDC
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?TraceLoggingGlobalDCsInUse@@YAXK@Z
 *     ?TraceLoggingProcessDCsInUse@@YAXKK@Z
 *     _guard_dispatch_icall_nop
 *     DestroyCacheDC
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     EtwTraceGreLockReleaseSemaphore
 *     GreCleanDCAndSetOwnerEx
 *     GreUnlockVisRgn
 *     GreValidateVisrgn
 *     IsDeleteHrgnClipSupported
 *     IsFlushWEFCOMPOSITEDDCEBoundsSupported
 *     UserSetLastError
 */

__int64 __fastcall ReleaseCacheDC(__int64 a1, int a2)
{
  __int64 *v4; // rbx
  _ERESOURCE *v5; // rdi
  _ERESOURCE *v6; // rdi
  __int64 v7; // rcx
  char *v8; // r14
  __int64 *v9; // rbx
  __int64 v10; // rdx
  int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v15; // rsi
  unsigned int v16; // r8d
  unsigned int v17; // edx
  unsigned int v18; // ecx
  struct HOBJ__ *v19; // rcx
  int v20; // eax
  __int64 *v21; // rbx
  _ERESOURCE *v22; // rcx
  _ERESOURCE *v23; // rcx
  _ERESOURCE *v24; // rcx
  int v26; // eax
  __int64 v27; // rcx

  v4 = *(__int64 **)(SGDGetSessionState(a1) + 24);
  if ( v4[10] )
  {
    ExEnterPriorityRegionAndAcquireResourceShared();
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v4[10]);
  v5 = (_ERESOURCE *)v4[15];
  if ( v5 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v5);
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", v4[15], 2);
  v6 = (_ERESOURCE *)v4[11];
  if ( v6 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v6);
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", v4[11], 3);
  v8 = (char *)gpDispInfo + 24;
  v9 = (__int64 *)*((_QWORD *)gpDispInfo + 3);
  if ( !v9 )
  {
LABEL_69:
    GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
    UserSetLastError(1425);
    return 2LL;
  }
  while ( 1 )
  {
    v10 = v9[1];
    if ( v10 == a1 )
    {
      break;
    }
    v8 = (char *)v9;
    v9 = (__int64 *)*v9;
    if ( !v9 )
    {
      goto LABEL_69;
    }
  }
  v11 = *((_DWORD *)v9 + 16);
  if ( v11 < 0 )
  {
    v26 = DestroyCacheDC(v8, v10);
    v27 = *((_QWORD *)gpDispInfo + 5);
    if ( v26 )
    {
      GreUnlockVisRgn(v27);
      return 1LL;
    }
    goto LABEL_62;
  }
  if ( (v11 & 0x401800) != 0x1000 )
  {
    v27 = *((_QWORD *)gpDispInfo + 5);
LABEL_62:
    GreUnlockVisRgn(v27);
    return 2LL;
  }
  if ( (v11 & 0x4000) != 0 )
  {
    v7 = *(_QWORD *)(v9[4] + 40);
    if ( (*(_BYTE *)(v7 + 27) & 2) != 0 && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported() >= 0 && qword_1C028DAE0 )
    {
      qword_1C028DAE0(v9);
    }
  }
  if ( (v9[8] & 2) != 0 )
  {
    if ( qword_1C028CEB8 && (int)qword_1C028CEB8() >= 0 && qword_1C028CEC0 )
    {
      qword_1C028CEC0(a1, 0LL, 0LL, 0LL, 0);
    }
    if ( !GreCleanDCAndSetOwnerEx((struct HOBJ__ *)v9[1], -2147483630, 0, 0) )
    {
      GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
      return 2LL;
    }
    v12 = v9[9];
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 432);
    }
    else
    {
      v13 = v9[10];
    }
    if ( !bDCEInUseTelemetryDisabled )
    {
      if ( (dword_1C0286990 & 1) == 0 )
      {
        dword_1C0286990 |= 1u;
        qword_1C0286998 = 60 * llEventIntervalMinute * gliQpcFreq.QuadPart;
      }
      --*(_DWORD *)(v13 + 1112);
      --gnInUseDCECount;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v15 = PerformanceCounter;
      v16 = *(_DWORD *)(v13 + 1116);
      if ( ulProcessThresholdDCEInUse == 100 )
      {
        v17 = v16 % 0x64;
      }
      else
      {
        v17 = v16 % ulProcessThresholdDCEInUse;
      }
      if ( !v17 && PerformanceCounter.QuadPart - unk_1C0286880 >= qword_1C0286998 )
      {
        TraceLoggingProcessDCsInUse();
        unk_1C0286880 = v15.QuadPart;
      }
      if ( ulGlobalThresholdDCEInUse == 1000 )
      {
        v18 = unk_1C0286888 % 0x3E8u;
      }
      else
      {
        v18 = unk_1C0286888 % ulGlobalThresholdDCEInUse;
      }
      if ( !v18 && v15.QuadPart - unk_1C0286878 >= qword_1C0286998 )
      {
        TraceLoggingGlobalDCsInUse();
        unk_1C0286878 = v15.QuadPart;
      }
    }
    v19 = (struct HOBJ__ *)v9[1];
    *((_DWORD *)v9 + 16) &= ~0x1000u;
    v9[9] = 0LL;
    v9[10] = 0LL;
    GreValidateVisrgn(v19, 0);
    if ( (v9[8] & 0x4000) != 0 && qword_1C028CE98 && (int)qword_1C028CE98() >= 0 && qword_1C028CEA0 )
    {
      qword_1C028CEA0(v9[1], 0LL);
    }
    if ( ++gnDCECount > 32 && (unsigned int)DestroyCacheDC(v8, v9[1]) )
    {
      GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
      return 1LL;
    }
  }
  v20 = *((_DWORD *)v9 + 16);
  if ( (v20 & 0xC0) != 0 && ((v20 & 2) != 0 || a2) && (int)IsDeleteHrgnClipSupported() >= 0 && qword_1C028DAD0 )
  {
    qword_1C028DAD0(v9);
  }
  v21 = *(__int64 **)(SGDGetSessionState(v7) + 24);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", v21[11]);
  v22 = (_ERESOURCE *)v21[11];
  if ( v22 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v22);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v21[15]);
  v23 = (_ERESOURCE *)v21[15];
  if ( v23 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v23);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v21[10]);
  v24 = (_ERESOURCE *)v21[10];
  if ( v24 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v24);
    PsLeavePriorityRegion();
  }
  return 0LL;
}
