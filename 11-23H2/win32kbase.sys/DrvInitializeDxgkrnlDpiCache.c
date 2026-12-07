/*
 * XREFs of DrvInitializeDxgkrnlDpiCache
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall DrvInitializeDxgkrnlDpiCache(_DWORD *a1)
{
  __int64 DxgkWin32kInterface; // rax
  unsigned int v3; // ebp
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 i; // rbx
  __int64 *v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  _ERESOURCE *v12; // rcx
  __int64 v13; // rcx

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  v3 = (*(__int64 (**)(void))(DxgkWin32kInterface + 616))();
  v5 = *(_QWORD *)(SGDGetSessionState(v4) + 24);
  if ( a1 )
  {
    *a1 = 0;
    EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 8));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v5 + 8), 16);
    v7 = *(_QWORD *)(SGDGetSessionState(v6) + 24);
    for ( i = *(_QWORD *)(v7 + 6080); i; i = *v9 )
    {
      v9 = (__int64 *)i;
      if ( (*(_DWORD *)(i + 40) & 0x401) == 1 )
      {
        v10 = *(_QWORD *)(i + 2552);
        if ( v10 )
        {
          if ( v10 != -4 && (*(_DWORD *)(v10 + 160) & 0x800000) != 0 )
          {
            v11 = DxDdGetDxgkWin32kInterface(v7);
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(v11 + 624))(
                   *(_QWORD *)(i + 2552) + 240LL,
                   *(unsigned int *)(*(_QWORD *)(i + 2552) + 248LL)) != *(_DWORD *)(i + 2508)
              || (v9 = (__int64 *)i, (*(_DWORD *)(i + 2516) & 0x20) != 0)
              && (v7 = (unsigned int)(96 * *(_DWORD *)(i + 2432) + 50),
                  (unsigned int)v7 / 0x64 != *(unsigned __int16 *)(v5 + 1248)) )
            {
              *a1 = 1;
              break;
            }
          }
        }
      }
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v5 + 8));
    v12 = *(_ERESOURCE **)(v5 + 8);
    if ( v12 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v12);
      PsLeavePriorityRegion(v13);
    }
  }
  return v3;
}
