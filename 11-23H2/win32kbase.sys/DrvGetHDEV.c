/*
 * XREFs of DrvGetHDEV
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     DrvGetDeviceFromName
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 */

PDEV *__fastcall DrvGetHDEV(const UNICODE_STRING *a1)
{
  PDEV *v1; // rsi
  __int64 v2; // rcx
  __int64 DeviceFromName; // rbp
  PDEV *v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rcx
  PDEV *v7; // rdi
  __int64 v8; // rax
  _ERESOURCE *v9; // rcx

  v1 = 0LL;
  if ( a1 )
  {
    DeviceFromName = DrvGetDeviceFromName(a1);
    if ( DeviceFromName )
    {
      v4 = 0LL;
      v5 = *(_QWORD *)(SGDGetSessionState(v2) + 24);
      EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 8));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v5 + 8), 16);
      v7 = *(PDEV **)(*(_QWORD *)(SGDGetSessionState(v6) + 24) + 6080LL);
      if ( v7 )
      {
        do
        {
          v8 = *((_QWORD *)v7 + 319);
          if ( v8 && v8 == DeviceFromName )
          {
            if ( (*((_DWORD *)v7 + 10) & 0x400) == 0 )
            {
              PDEV::IncrementClientReferenceCount(v7);
              v1 = v7;
              goto LABEL_8;
            }
            if ( !v4 )
            {
              v4 = v7;
            }
          }
          v7 = *(PDEV **)v7;
        }
        while ( v7 );
        if ( v4 )
        {
          *((_QWORD *)v4 + 4) = 0LL;
          PDEV::IncrementClientReferenceCount(v4);
          v1 = v4;
        }
      }
LABEL_8:
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v5 + 8));
      v9 = *(_ERESOURCE **)(v5 + 8);
      if ( v9 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v9);
        PsLeavePriorityRegion();
      }
    }
  }
  return v1;
}
