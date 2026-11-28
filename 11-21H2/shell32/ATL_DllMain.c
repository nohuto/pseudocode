/*
 * XREFs of ATL_DllMain @ 0x1800CF680
 * Callers:
 *     DllMain @ 0x180118470 (DllMain.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180084424 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     TlgRegisterAggregateProviderEx @ 0x1800CCE40 (TlgRegisterAggregateProviderEx.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800CF9E4 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     LookUpTableFlushComplete @ 0x1800CFB4C (LookUpTableFlushComplete.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800D4BE0 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801F0748 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  int v2; // eax
  __int64 v3; // rcx
  const struct wil::FailureInfo *v4; // rdx
  __int64 v5; // rcx
  char *v6; // rbx
  LPVOID *v7; // rcx
  REGHANDLE v8; // rcx
  struct ATL::_ATL_MODULE *v9; // rcx
  REGHANDLE v10; // rcx
  _TP_TIMER *v11; // rcx
  REGHANDLE v12; // rcx
  REGHANDLE v13; // rcx
  _TP_TIMER *v14; // rcx
  HANDLE ProcessHeap; // rax
  REGHANDLE v16; // rcx
  _OWORD v18[9]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-28h]

  if ( (_DWORD)a2 != 1 )
  {
    if ( (_DWORD)a2 )
      return 1LL;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_180754030 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      AcquireSRWLockExclusive(&stru_180759170);
      v6 = (char *)lpMem;
      v7 = &lpMem;
      if ( lpMem )
      {
        while ( *((int **)v6 + 41) != &dword_180754008 )
        {
          v7 = (LPVOID *)(v6 + 336);
          v6 = (char *)*((_QWORD *)v6 + 42);
          if ( !v6 )
            goto LABEL_14;
        }
        *v7 = (LPVOID)*((_QWORD *)v6 + 42);
        LookUpTableFlushComplete(v6, &dword_180754008);
        if ( !lpMem )
        {
          v10 = qword_1807540C8;
          qword_1807540C8 = 0LL;
          dword_1807540A8 = 0;
          EventUnregister(v10);
        }
        ReleaseSRWLockExclusive(&stru_180759170);
        if ( v6 )
        {
          v11 = (_TP_TIMER *)*((_QWORD *)v6 + 43);
          if ( v11 )
          {
            SetThreadpoolTimer(v11, 0LL, 0, 0);
            WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)v6 + 43), 1);
            CloseThreadpoolTimer(*((PTP_TIMER *)v6 + 43));
            *((_QWORD *)v6 + 43) = 0LL;
            v12 = RegHandle;
            RegHandle = 0LL;
            dword_180754008 = 0;
            EventUnregister(v12);
            qword_180754030 = 0LL;
LABEL_21:
            v14 = (_TP_TIMER *)*((_QWORD *)v6 + 43);
            if ( v14 )
            {
              SetThreadpoolTimer(v14, 0LL, 0, 0);
              WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)v6 + 43), 1);
              CloseThreadpoolTimer(*((PTP_TIMER *)v6 + 43));
              *((_QWORD *)v6 + 43) = 0LL;
            }
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v6);
            goto LABEL_25;
          }
        }
        v13 = RegHandle;
        RegHandle = 0LL;
        dword_180754008 = 0;
        EventUnregister(v13);
        qword_180754030 = 0LL;
        if ( v6 )
          goto LABEL_21;
      }
      else
      {
LABEL_14:
        ReleaseSRWLockExclusive(&stru_180759170);
        v8 = RegHandle;
        dword_180754008 = 0;
        RegHandle = 0LL;
        EventUnregister(v8);
        qword_180754030 = 0LL;
      }
    }
    else
    {
      v16 = RegHandle;
      dword_180754008 = 0;
      RegHandle = 0LL;
      EventUnregister(v16);
    }
LABEL_25:
    ATL::AtlModuleTerm(v9);
    return 1LL;
  }
  _Module = 248;
  qword_180758698 = (__int64)&ATL::GUID_ATLVer30;
  dword_180758680 = 769;
  v2 = ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1);
  v3 = (unsigned int)dword_1807586C0;
  if ( v2 >= 0 )
    v3 = 1LL;
  dword_1807586C0 = v3;
  if ( !wil::ProcessShutdownInProgress((wil *)v3) )
    TlgRegisterAggregateProviderEx(v5);
  if ( wil::details::g_pfnTelemetryCallback
    && (char *)wil::details::g_pfnTelemetryCallback != (char *)FileExplorerErrorFallback::FallbackTelemetryCallback )
  {
    memset(v18, 0, sizeof(v18));
    v19 = 0LL;
    wil::details::WilFailFast((wil::details *)v18, v4);
  }
  wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))FileExplorerErrorFallback::FallbackTelemetryCallback;
  return 1LL;
}
