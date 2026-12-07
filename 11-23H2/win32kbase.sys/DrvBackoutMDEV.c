/*
 * XREFs of ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreAcquireHmgrSemaphore
 *     GreReleaseHmgrSemaphore
 *     HmgSafeNextObjt
 */

void __fastcall DrvBackoutMDEV(struct _MDEV *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // ebp
  __int64 v7; // rdi
  _ERESOURCE *v8; // rcx
  _ERESOURCE *v9; // rcx
  _ERESOURCE *v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rsi
  _ERESOURCE *v13; // rcx
  _ERESOURCE *v14; // rcx
  struct SURFACE *v15; // [rsp+60h] [rbp+8h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v16; // [rsp+70h] [rbp+18h] BYREF
  struct PDEV *v17; // [rsp+78h] [rbp+20h] BYREF

  WdLogSingleEntry1(4LL, (__int64)a1);
  v3 = 0;
  v4 = *(_QWORD *)(SGDGetSessionState(v2) + 24);
  v5 = *((_DWORD *)a1 + 5);
  if ( v5 )
  {
    do
    {
      v6 = 0;
      v15 = 0LL;
      v7 = *((_QWORD *)a1 + 7 * v3 + 5);
      v17 = (struct PDEV *)v7;
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v16);
      while ( 1 )
      {
        v6 = HmgSafeNextObjt(v6, 5, &v15);
        if ( !v6 )
        {
          break;
        }
        GreReleaseHmgrSemaphore();
        if ( *((_QWORD *)v15 + 5) == *(_QWORD *)(v7 + 1768) && (*((_DWORD *)v15 + 29) & 1) != 0 )
        {
          vCleanupRedirectionSurface(v15, 1);
        }
        GreAcquireHmgrSemaphore();
      }
      MLOCKFAST::~MLOCKFAST(&v16);
      EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 8));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8), 16);
      if ( *(_DWORD *)(v7 + 12) == 1 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8));
        v8 = *(_ERESOURCE **)(v4 + 8);
        if ( v8 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v8);
          PsLeavePriorityRegion();
        }
        DrvDisableDisplay((HSEMAPHORE *)v7, 0);
        EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 8));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8), 16);
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8));
      v9 = *(_ERESOURCE **)(v4 + 8);
      if ( v9 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v9);
        PsLeavePriorityRegion();
      }
      EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 8));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8), 16);
      --*(_DWORD *)(v7 + 12);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8));
      v10 = *(_ERESOURCE **)(v4 + 8);
      if ( v10 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v10);
        PsLeavePriorityRegion();
      }
      PDEVOBJ::vUnreferencePdev(&v17);
      v5 = *((_DWORD *)a1 + 5);
      ++v3;
    }
    while ( v3 < v5 );
  }
  v11 = 0;
  if ( v5 )
  {
    do
    {
      v12 = *((_QWORD *)a1 + 7 * v11 + 6);
      if ( v12 )
      {
        EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 8));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8), 16);
        if ( *(_DWORD *)(v12 + 12) == 1 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8));
          v13 = *(_ERESOURCE **)(v4 + 8);
          if ( v13 )
          {
            ExReleaseResourceAndLeaveCriticalRegion(v13);
            PsLeavePriorityRegion();
          }
          DrvEnableDisplay((HSEMAPHORE *)v12);
          EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 8));
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8), 16);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8));
        v14 = *(_ERESOURCE **)(v4 + 8);
        if ( v14 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v14);
          PsLeavePriorityRegion();
        }
      }
      ++v11;
    }
    while ( v11 < *((_DWORD *)a1 + 5) );
  }
}
