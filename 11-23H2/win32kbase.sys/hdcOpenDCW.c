/*
 * XREFs of hdcOpenDCW
 * Callers:
 *     NtGdiOpenDCW
 * Callees:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??1DYNAMICMODECHANGELOCK@@QEAA@XZ
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DrvDestroyMDEV
 *     DrvGetHDEV
 *     EngAcquireSemaphore
 *     EngSetLastError
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     GreCreateDisplayDC
 *     GrepDeleteDC
 *     HMUnlockObject
 *     IsUMPD_ldevUnloadImageSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserGetCurrentDesktopId
 *     UserGetMonitorDC
 *     UserSessionSwitchLeaveCrit
 */

HDC __fastcall hdcOpenDCW(
        unsigned __int16 *SourceString,
        struct _devicemodeW *a2,
        unsigned int a3,
        int a4,
        void *a5,
        struct tagREMOTETYPEONENODE *a6,
        __int64 a7,
        ULONG64 a8,
        int a9)
{
  WCHAR *v10; // r13
  __int64 v11; // r12
  __int64 v12; // rdx
  HDC MonitorDC; // rdi
  struct _MDEV *v14; // rsi
  struct PDEV *HDEV; // r14
  int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // rbx
  struct _devicemodeW *v19; // rbx
  PDEV *v20; // rax
  __int64 v21; // rcx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v27; // rdx
  char v28; // al
  __int64 *v29; // rbx
  void *v30; // r14
  int v31; // eax
  struct _LDEV *v32; // rbx
  unsigned __int16 *v33; // rcx
  signed __int32 v34; // ett
  _QWORD *v35; // r8
  _QWORD *v36; // rdx
  void *v37; // [rsp+70h] [rbp-68h] BYREF
  HDC v38; // [rsp+78h] [rbp-60h]
  struct PDEV *v39; // [rsp+80h] [rbp-58h] BYREF
  struct _UNICODE_STRING v40; // [rsp+88h] [rbp-50h] BYREF
  unsigned __int16 *v41; // [rsp+E0h] [rbp+8h] BYREF
  struct _devicemodeW *v42; // [rsp+E8h] [rbp+10h]
  unsigned int v43; // [rsp+F0h] [rbp+18h]
  int v44; // [rsp+F8h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  v42 = a2;
  v41 = SourceString;
  v10 = SourceString;
  v11 = a7;
  v12 = 0LL;
  MonitorDC = 0LL;
  LODWORD(v38) = a7 != 0;
  if ( SourceString && !a7 )
  {
    v14 = 0LL;
    HDEV = 0LL;
    v40 = 0LL;
    RtlInitUnicodeString(&v40, SourceString);
    v16 = a9;
    if ( !a9 && a2 )
    {
      v23 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v23;
      if ( v23 )
      {
        *((_DWORD *)v23 + 389) = 1;
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17, v24, v25);
        v27 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v17 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v27 = v17 & CurrentProcessWin32Process;
        }
        if ( v27 && (*(_DWORD *)(v27 + 12) & 0x8000) != 0 )
        {
          v17 = (__int64)gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v28 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v28 = 0;
          }
          if ( v28 )
          {
            v29 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( gpSharedUserCritDeferredUnlockListHead )
            {
              do
              {
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v29[2];
                v29[2] = 0LL;
                if ( !*(_DWORD *)(*v29 + 8) )
                {
                  LODWORD(v37) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*v29);
                v29 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              }
              while ( gpSharedUserCritDeferredUnlockListHead );
              v11 = a7;
            }
          }
        }
      }
    }
    else
    {
      PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
    }
    v18 = *(_QWORD *)(SGDGetSessionState(v17) + 24);
    EngAcquireSemaphore(*(HSEMAPHORE *)(v18 + 80));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v18 + 80), 1);
    if ( v16 )
    {
      HDEV = DrvGetHDEV(&v40);
    }
    else
    {
      v19 = v42;
      if ( v42 )
      {
        v14 = DrvCreateMDEV(&v40, v42, 0xFFFFFFFFLL, 3u, 0LL, 0, 0, 0, 0LL);
        if ( !v14 )
        {
          v37 = 0LL;
          if ( (unsigned int)UserGetCurrentDesktopId(&v37) )
          {
            v14 = DrvCreateMDEV(&v40, v19, (__int64)v37, 3u, 0LL, 0, 0, 0, 0LL);
          }
        }
        if ( v14 )
        {
          HDEV = (struct PDEV *)*((_QWORD *)v14 + 5);
        }
      }
      else
      {
        v20 = DrvGetHDEV(&v40);
        HDEV = v20;
        if ( v44 && !v43 )
        {
          MonitorDC = (HDC)UserGetMonitorDC((__int64)v20);
        }
      }
    }
    if ( HDEV )
    {
      if ( MonitorDC || (MonitorDC = (HDC)GreCreateDisplayDC((HDEV)HDEV, 0, 0)) != 0LL || !v14 )
      {
        v39 = HDEV;
        PDEVOBJ::vUnreferencePdev(&v39);
      }
      else
      {
        DrvDestroyMDEV((__int64)v14);
      }
    }
    if ( v14 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v14);
    }
    DYNAMICMODECHANGELOCK::~DYNAMICMODECHANGELOCK((DYNAMICMODECHANGELOCK *)&a7);
    UserSessionSwitchLeaveCrit(v21);
    v10 = v41;
    v12 = 0LL;
  }
  if ( !MonitorDC )
  {
    v30 = a5;
    if ( a5 )
    {
      if ( (v11 & -(__int64)(v11 != 0)) != 0 )
      {
        if ( v11
          && (!qword_1C028CAC8 ? (v31 = -1073741637) : (v31 = qword_1C028CAC8(SourceString, 0LL), v12 = 0LL),
              v31 >= 0 && qword_1C028CAD0) )
        {
          LOBYTE(v12) = 2;
          v32 = (struct _LDEV *)qword_1C028CAD0(*(_QWORD *)((v11 & -(__int64)(v11 != 0)) + 0x18), v12);
        }
        else
        {
          v32 = 0LL;
        }
        if ( v32 )
        {
          PDEVOBJ::PDEVOBJ(
            (PDEVOBJ *)&v41,
            v32,
            v42,
            v10,
            *(unsigned __int16 **)((v11 & -(__int64)(v11 != 0)) + 0x20),
            *(unsigned __int16 **)((v11 & -(__int64)(v11 != 0)) + 8),
            v30,
            a6,
            0LL,
            0LL,
            (unsigned int)v38,
            0,
            0);
          v33 = v41;
          if ( v41 )
          {
            _m_prefetchw(v41 + 20);
            do
            {
              v34 = *((_DWORD *)v33 + 10);
            }
            while ( v34 != _InterlockedCompareExchange((volatile signed __int32 *)v33 + 10, v34 | 0x80, v34) );
            MonitorDC = (HDC)GreCreateDisplayDC((HDEV)v41, v43, 1);
            v38 = MonitorDC;
            if ( MonitorDC )
            {
              if ( v11 )
              {
                v35 = (_QWORD *)a8;
                if ( a8 )
                {
                  v36 = (_QWORD *)a8;
                  if ( a8 >= MmUserProbeAddress )
                  {
                    v36 = (_QWORD *)MmUserProbeAddress;
                  }
                  *v36 = *v36;
                  *v35 = *((_QWORD *)v41 + 221);
                }
              }
            }
            PDEVOBJ::vUnreferencePdev((struct PDEV **)&v41);
          }
          else if ( v11 && (int)IsUMPD_ldevUnloadImageSupported() >= 0 && qword_1C028CAE0 )
          {
            qword_1C028CAE0(v32);
          }
        }
        else
        {
          EngSetLastError(0x77u);
        }
      }
    }
  }
  return MonitorDC;
}
