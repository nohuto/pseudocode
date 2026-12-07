/*
 * XREFs of DestroyCacheDC
 * Callers:
 *     _GetDCEx
 *     DelayedDestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitorDCs
 *     ReleaseCacheDC
 *     xxxUserProcessCallout
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     GreDeleteObject
 *     GreLockVisRgn
 *     GreMarkPendingDestroyDC
 *     GrepDeleteDC
 *     GreSetDCOwnerEx
 *     GreUnlockVisRgn
 *     HmgMarkDeletable
 *     IsGreSelectRedirectionBitmapSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall DestroyCacheDC(char *a1, __int64 a2)
{
  char *v3; // rdi
  unsigned int v4; // ebp
  int v5; // r14d
  __int64 v6; // rbx
  int v7; // eax
  struct HOBJ__ *v8; // rsi
  struct HOBJ__ *v9; // rcx
  struct HOBJ__ *v10; // rcx
  struct HOBJ__ *v11; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v12; // rcx
  char *i; // rax
  struct HOBJ__ *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 CurrentProcessWin32Process; // rax

  v3 = a1;
  v4 = 0;
  v5 = 0;
  if ( !a1 )
  {
    GreLockVisRgn(*((_QWORD *)gpDispInfo + 5));
    v5 = 1;
    v3 = (char *)gpDispInfo + 24;
    for ( i = (char *)*((_QWORD *)gpDispInfo + 3); i; i = *(char **)i )
    {
      if ( *((_QWORD *)i + 1) == a2 )
      {
        goto LABEL_2;
      }
      v3 = i;
    }
    goto LABEL_33;
  }
LABEL_2:
  if ( !v3 )
  {
LABEL_33:
    GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
    return 0LL;
  }
  v6 = *(_QWORD *)v3;
  v7 = *(_DWORD *)(*(_QWORD *)v3 + 64LL) | 0x400000;
  *(_DWORD *)(*(_QWORD *)v3 + 64LL) = v7;
  if ( (v7 & 0x40000) == 0 )
  {
    v8 = *(struct HOBJ__ **)(v6 + 40);
    if ( (unsigned __int64)v8 > 2 )
    {
      PsGetCurrentProcessId();
      HmgMarkDeletable(v8, 4);
    }
    v9 = *(struct HOBJ__ **)(v6 + 40);
    if ( (unsigned __int64)v9 > 2 )
    {
      GreDeleteObject(v9);
    }
    *(_QWORD *)(v6 + 40) = 0LL;
  }
  v10 = *(struct HOBJ__ **)(v6 + 48);
  if ( v10 )
  {
    GreDeleteObject(v10);
    *(_QWORD *)(v6 + 48) = 0LL;
  }
  v11 = *(struct HOBJ__ **)(v6 + 56);
  if ( v11 )
  {
    GreDeleteObject(v11);
    *(_QWORD *)(v6 + 56) = 0LL;
  }
  if ( !(unsigned int)GreSetDCOwnerEx(*(struct HOBJ__ **)(v6 + 8), -2147483646, 1, 0) )
  {
    goto LABEL_35;
  }
  if ( (*(_DWORD *)(v6 + 64) & 0x4000) != 0 )
  {
    if ( !gbIgnoreStressedOutStuff && !*(_QWORD *)(v6 + 32) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2127);
    }
    if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0 && qword_1C028CEA0 )
    {
      qword_1C028CEA0(*(_QWORD *)(v6 + 8), 0LL);
    }
    *(_DWORD *)(v6 + 64) &= ~0x4000u;
    *(_QWORD *)(v6 + 32) = 0LL;
  }
  if ( !(unsigned int)GrepDeleteDC(*(HDC *)(v6 + 8)) )
  {
    GreSetDCOwnerEx(*(struct HOBJ__ **)(v6 + 8), -2147483630, 1, 0);
LABEL_35:
    v15 = *(struct HOBJ__ **)(v6 + 8);
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 32) = 0LL;
    *(_QWORD *)(v6 + 88) = 0LL;
    GreMarkPendingDestroyDC(v15);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17, v16, v18);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    *(_DWORD *)(CurrentProcessWin32Process + 12) |= 0x200u;
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(v6 + 64) & 0x1002) == 2 )
  {
    --gnDCECount;
  }
  v12 = gpLeakTrackingAllocator;
  *(_QWORD *)v3 = *(_QWORD *)v6;
  NSInstrumentation::CLeakTrackingAllocator::Free(v12, (char *)v6);
  v4 = 1;
LABEL_19:
  if ( v5 )
  {
    GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
  }
  return v4;
}
