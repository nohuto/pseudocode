/*
 * XREFs of ATL_DllMain
 * Callers:
 *     DllMain
 * Callees:
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     LookUpTableFlushComplete
 *     memset_0
 *     TlgRegisterAggregateProviderEx
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  __int64 v3; // rcx
  char *v4; // rbx
  LPVOID *v5; // rcx
  REGHANDLE v6; // rcx
  _TP_TIMER *v7; // rcx
  REGHANDLE v8; // rcx
  _TP_TIMER *v9; // rcx
  HANDLE ProcessHeap; // rax
  struct ATL::_ATL_MODULE *v11; // rcx
  REGHANDLE v12; // rcx
  const struct wil::FailureInfo *v13; // rdx
  REGHANDLE v14; // rcx
  REGHANDLE v15; // rcx
  _BYTE v16[160]; // [rsp+20h] [rbp-B8h] BYREF

  if ( (_DWORD)a2 != 1 )
  {
    if ( (_DWORD)a2 )
    {
      return 1LL;
    }
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_180823048 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      AcquireSRWLockExclusive(&stru_180828B68);
      v4 = (char *)lpMem;
      v5 = &lpMem;
      if ( lpMem )
      {
        while ( *((int **)v4 + 41) != &dword_180823020 )
        {
          v5 = (LPVOID *)(v4 + 336);
          v4 = (char *)*((_QWORD *)v4 + 42);
          if ( !v4 )
          {
            goto LABEL_29;
          }
        }
        *v5 = (LPVOID)*((_QWORD *)v4 + 42);
        LookUpTableFlushComplete((__int64)v4);
        if ( !lpMem )
        {
          v6 = qword_1808230E0;
          qword_1808230E0 = 0LL;
          dword_1808230C0 = 0;
          EventUnregister(v6);
        }
        ReleaseSRWLockExclusive(&stru_180828B68);
        if ( v4 )
        {
          v7 = (_TP_TIMER *)*((_QWORD *)v4 + 43);
          if ( v7 )
          {
            SetThreadpoolTimer(v7, 0LL, 0, 0);
            WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)v4 + 43), 1);
            CloseThreadpoolTimer(*((PTP_TIMER *)v4 + 43));
            *((_QWORD *)v4 + 43) = 0LL;
            v8 = RegHandle;
            RegHandle = 0LL;
            dword_180823020 = 0;
            EventUnregister(v8);
            qword_180823048 = 0LL;
LABEL_20:
            v9 = (_TP_TIMER *)*((_QWORD *)v4 + 43);
            if ( v9 )
            {
              SetThreadpoolTimer(v9, 0LL, 0, 0);
              WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)v4 + 43), 1);
              CloseThreadpoolTimer(*((PTP_TIMER *)v4 + 43));
              *((_QWORD *)v4 + 43) = 0LL;
            }
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v4);
            goto LABEL_23;
          }
        }
        v12 = RegHandle;
        RegHandle = 0LL;
        dword_180823020 = 0;
        EventUnregister(v12);
        qword_180823048 = 0LL;
        if ( v4 )
        {
          goto LABEL_20;
        }
      }
      else
      {
LABEL_29:
        ReleaseSRWLockExclusive(&stru_180828B68);
        v14 = RegHandle;
        dword_180823020 = 0;
        RegHandle = 0LL;
        EventUnregister(v14);
        qword_180823048 = 0LL;
      }
    }
    else
    {
      v15 = RegHandle;
      dword_180823020 = 0;
      RegHandle = 0LL;
      EventUnregister(v15);
    }
LABEL_23:
    ATL::AtlModuleTerm(v11);
    return 1LL;
  }
  _Module = 248;
  qword_180827BB8 = (__int64)&ATL::GUID_ATLVer30;
  dword_180827BA0 = 769;
  if ( (int)ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1) >= 0 )
  {
    dword_180827BE0 = 1;
  }
  if ( !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v3)) )
  {
    TlgRegisterAggregateProviderEx();
  }
  if ( wil::details::g_pfnTelemetryCallback
    && (char *)wil::details::g_pfnTelemetryCallback != (char *)FileExplorerErrorFallback::FallbackTelemetryCallback )
  {
    memset_0(v16, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v16, v13);
  }
  wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))FileExplorerErrorFallback::FallbackTelemetryCallback;
  return 1LL;
}
