/*
 * XREFs of ATL_DllMain @ 0x1800C7F30
 * Callers:
 *     DllMain @ 0x18010EDA0 (DllMain.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1800C6360 (TlgRegisterAggregateProviderEx.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800C81B4 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     LookUpTableFlushComplete @ 0x1800C8374 (LookUpTableFlushComplete.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800CD558 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1802519C8 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char *v6; // rbx
  LPVOID *v7; // rcx
  REGHANDLE v8; // rcx
  _TP_TIMER *v9; // rcx
  REGHANDLE v10; // rcx
  _TP_TIMER *v11; // rcx
  HANDLE ProcessHeap; // rax
  struct ATL::_ATL_MODULE *v13; // rcx
  REGHANDLE v14; // rcx
  const struct wil::FailureInfo *v15; // rdx
  REGHANDLE v16; // rcx
  REGHANDLE v17; // rcx
  _BYTE v18[160]; // [rsp+20h] [rbp-B8h] BYREF

  if ( (_DWORD)a2 != 1 )
  {
    if ( (_DWORD)a2 )
      return 1LL;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_180823048 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      AcquireSRWLockExclusive(&stru_180828BB0);
      v6 = (char *)lpMem;
      v7 = &lpMem;
      if ( lpMem )
      {
        while ( *((int **)v6 + 41) != &dword_180823020 )
        {
          v7 = (LPVOID *)(v6 + 336);
          v6 = (char *)*((_QWORD *)v6 + 42);
          if ( !v6 )
            goto LABEL_29;
        }
        *v7 = (LPVOID)*((_QWORD *)v6 + 42);
        LookUpTableFlushComplete(v6, &dword_180823020);
        if ( !lpMem )
        {
          v8 = qword_1808230E0;
          qword_1808230E0 = 0LL;
          dword_1808230C0 = 0;
          EventUnregister(v8);
        }
        ReleaseSRWLockExclusive(&stru_180828BB0);
        if ( v6 )
        {
          v9 = (_TP_TIMER *)*((_QWORD *)v6 + 43);
          if ( v9 )
          {
            SetThreadpoolTimer(v9, 0LL, 0, 0);
            WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)v6 + 43), 1);
            CloseThreadpoolTimer(*((PTP_TIMER *)v6 + 43));
            *((_QWORD *)v6 + 43) = 0LL;
            v10 = RegHandle;
            RegHandle = 0LL;
            dword_180823020 = 0;
            EventUnregister(v10);
            qword_180823048 = 0LL;
LABEL_20:
            v11 = (_TP_TIMER *)*((_QWORD *)v6 + 43);
            if ( v11 )
            {
              SetThreadpoolTimer(v11, 0LL, 0, 0);
              WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)v6 + 43), 1);
              CloseThreadpoolTimer(*((PTP_TIMER *)v6 + 43));
              *((_QWORD *)v6 + 43) = 0LL;
            }
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v6);
            goto LABEL_23;
          }
        }
        v14 = RegHandle;
        RegHandle = 0LL;
        dword_180823020 = 0;
        EventUnregister(v14);
        qword_180823048 = 0LL;
        if ( v6 )
          goto LABEL_20;
      }
      else
      {
LABEL_29:
        ReleaseSRWLockExclusive(&stru_180828BB0);
        v16 = RegHandle;
        dword_180823020 = 0;
        RegHandle = 0LL;
        EventUnregister(v16);
        qword_180823048 = 0LL;
      }
    }
    else
    {
      v17 = RegHandle;
      dword_180823020 = 0;
      RegHandle = 0LL;
      EventUnregister(v17);
    }
LABEL_23:
    ATL::AtlModuleTerm(v13);
    return 1LL;
  }
  _Module = 248;
  qword_180827BA8 = (__int64)&ATL::GUID_ATLVer30;
  dword_180827B90 = 769;
  if ( (int)ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1) >= 0 )
    dword_180827BD0 = 1;
  if ( !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress
     || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v4, v3, v5)) )
  {
    TlgRegisterAggregateProviderEx(v4);
  }
  if ( wil::details::g_pfnTelemetryCallback
    && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != FileExplorerErrorFallback::FallbackTelemetryCallback )
  {
    memset_0(v18, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v18, v15);
  }
  wil::details::g_pfnTelemetryCallback = (__int64)FileExplorerErrorFallback::FallbackTelemetryCallback;
  return 1LL;
}
