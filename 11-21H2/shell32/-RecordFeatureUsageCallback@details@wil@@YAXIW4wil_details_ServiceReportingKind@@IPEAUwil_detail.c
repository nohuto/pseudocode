/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180082FA0
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1801160AC (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180082A24 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     memcpy_s @ 0x180083970 (memcpy_s.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x18010A97A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1801EE474 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall wil::details::RecordFeatureUsageCallback(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        _FILETIME a4,
        _DWORD *a5)
{
  char *v7; // r9
  unsigned __int64 v8; // rcx
  char *v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  HANDLE ProcessHeap; // rax
  char *v14; // rdi
  void (__fastcall *v15)(HANDLE, char *); // rbp
  HANDLE v16; // rax
  signed __int64 v17; // rbp
  void *v18; // r14
  HANDLE v19; // rax
  size_t v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  _TP_TIMER *ThreadpoolTimer; // rdi
  _TP_TIMER *v25; // rbp
  DWORD LastError; // ebx
  unsigned int v27; // r8d
  _FILETIME pftDueTime[2]; // [rsp+20h] [rbp-58h] BYREF

  if ( g_wil_details_RecordSRUMFeatureUsage && (!a2 || a2 - 100 <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a1, a2, a3);
  if ( *a5
    && wil::details::g_enabledStateManager
    && !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    pftDueTime[0].dwLowDateTime = a1;
    pftDueTime[1] = a4;
    v7 = (char *)*(&Source + 1);
    v8 = (_BYTE *)*(&Source + 1) - (_BYTE *)Source + 16;
    v9 = (char *)xmmword_180757A30;
    v10 = xmmword_180757A30 - (_QWORD)Source;
    if ( v8 >= (_QWORD)xmmword_180757A30 - (_QWORD)Source )
    {
      v11 = 16LL;
      if ( 2 * v10 > 0x10 )
        v11 = 2 * v10;
      if ( v10 < v11 )
      {
        v12 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        ProcessHeap = GetProcessHeap();
        v14 = (char *)HeapAlloc(ProcessHeap, 0, v12);
        v15 = (void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation;
        if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
        {
          v16 = GetProcessHeap();
          v15(v16, v14);
        }
        if ( !v14 )
          goto LABEL_29;
        v17 = (_BYTE *)*(&Source + 1) - (_BYTE *)Source;
        memcpy_s(v14, v12, Source, (_BYTE *)*(&Source + 1) - (_BYTE *)Source);
        v18 = (void *)*((_QWORD *)&xmmword_180757A30 + 1);
        *((_QWORD *)&xmmword_180757A30 + 1) = v14;
        if ( v18 )
        {
          v19 = GetProcessHeap();
          HeapFree(v19, 0, v18);
        }
        Source = v14;
        v7 = &v14[v17];
        *(&Source + 1) = &v14[v17];
        v9 = &v14[v12];
        *(_QWORD *)&xmmword_180757A30 = &v14[v12];
      }
    }
    v20 = 0LL;
    if ( v7 < v9 )
      v20 = v9 - v7;
    if ( v7 )
    {
      if ( v20 >= 0x10 )
      {
        *(_OWORD *)v7 = *(_OWORD *)&pftDueTime[0].dwLowDateTime;
LABEL_28:
        *(&Source + 1) = (char *)*(&Source + 1) + 16;
LABEL_29:
        if ( !byte_180757A08 )
        {
          ThreadpoolTimer = pti;
          if ( pti )
            goto LABEL_34;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                              &wil::details::g_enabledStateManager,
                              0LL);
          v25 = pti;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v25);
            SetLastError(LastError);
          }
          pti = ThreadpoolTimer;
          if ( ThreadpoolTimer )
          {
LABEL_34:
            pftDueTime[0] = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(ThreadpoolTimer, pftDueTime, 0, 0x124F8u);
            byte_180757A08 = 1;
          }
        }
        ReleaseSRWLockExclusive(&SRWLock);
        goto LABEL_36;
      }
      memset_0(v7, 0, v20);
      *(_DWORD *)_o__errno(v22, v21, v23) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v8, v9, v20) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_28;
  }
LABEL_36:
  v27 = a5[1];
  if ( v27 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a1, a5[2], v27, 0LL);
  if ( !a5[4] && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !qword_180757A18 )
    {
      qword_180757A18 = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_internalSubscribeFeatureStateChangeNotification(
          (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)&qword_180757A18,
          (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
          (void *)0xFFFFFFFFFFFFFFFFLL);
      }
      else if ( g_wil_details_apiSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_apiSubscribeFeatureStateChangeNotification(
          (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)&qword_180757A18,
          (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
          (void *)0xFFFFFFFFFFFFFFFFLL);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}
