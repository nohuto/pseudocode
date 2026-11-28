/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x140007460
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x14003F594 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x14000A840 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x14003AE94 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        const char *a4,
        _FILETIME pftDueTime)
{
  _DWORD *v7; // rsi
  char *v8; // r10
  char *v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  HANDLE ProcessHeap; // rax
  char *v14; // rax
  void (__fastcall *v15)(HANDLE, char *); // rbp
  char *v16; // rdi
  HANDLE v17; // rax
  signed __int64 v18; // rbp
  void *v19; // r14
  HANDLE v20; // rax
  rsize_t v21; // rdx
  _TP_TIMER *v22; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v24; // rbp
  DWORD LastError; // ebx
  unsigned int v26; // r8d
  const char *Source[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( g_wil_details_RecordSRUMFeatureUsage && (!a2 || a2 - 100 <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a1, a2, 1u);
  v7 = (_DWORD *)pftDueTime;
  if ( *(_DWORD *)pftDueTime.dwLowDateTime
    && wil::details::g_enabledStateManager
    && !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    v8 = (char *)*(&::Source + 1);
    v9 = (char *)xmmword_1400CB5A0;
    v10 = xmmword_1400CB5A0 - (_QWORD)::Source;
    LODWORD(Source[0]) = a1;
    Source[1] = a4;
    if ( (unsigned __int64)((_BYTE *)*(&::Source + 1) - (_BYTE *)::Source + 16) >= (_QWORD)xmmword_1400CB5A0
                                                                                 - (_QWORD)::Source )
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
        v16 = v14;
        if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
        {
          v17 = GetProcessHeap();
          v15(v17, v16);
        }
        if ( !v16 )
          goto LABEL_23;
        v18 = (_BYTE *)*(&::Source + 1) - (_BYTE *)::Source;
        memcpy_s(v16, v12, ::Source, (_BYTE *)*(&::Source + 1) - (_BYTE *)::Source);
        v19 = (void *)*((_QWORD *)&xmmword_1400CB5A0 + 1);
        *((_QWORD *)&xmmword_1400CB5A0 + 1) = v16;
        if ( v19 )
        {
          v20 = GetProcessHeap();
          HeapFree(v20, 0, v19);
        }
        v8 = &v16[v18];
        v9 = &v16[v12];
        *(&::Source + 1) = &v16[v18];
        *(_QWORD *)&xmmword_1400CB5A0 = &v16[v12];
        ::Source = v16;
      }
    }
    v21 = 0LL;
    if ( v8 < v9 )
      v21 = v9 - v8;
    memcpy_s(v8, v21, Source, 0x10uLL);
    *(&::Source + 1) = (char *)*(&::Source + 1) + 16;
LABEL_23:
    if ( !byte_1400CB578 )
    {
      v22 = pti;
      if ( pti )
        goto LABEL_28;
      ThreadpoolTimer = CreateThreadpoolTimer(
                          _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                          &wil::details::g_enabledStateManager,
                          0LL);
      v24 = pti;
      v22 = ThreadpoolTimer;
      if ( pti )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v24);
        SetLastError(LastError);
      }
      pti = v22;
      if ( v22 )
      {
LABEL_28:
        pftDueTime = (_FILETIME)-3000000000LL;
        SetThreadpoolTimer(v22, &pftDueTime, 0, 0x124F8u);
        byte_1400CB578 = 1;
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  v26 = v7[1];
  if ( v26 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a1, v7[2], v26, 0, Source[0]);
  if ( !v7[4] && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !qword_1400CB588 )
    {
      qword_1400CB588 = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_internalSubscribeFeatureStateChangeNotification(
          (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)&qword_1400CB588,
          (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
          (void *)0xFFFFFFFFFFFFFFFFLL);
      }
      else if ( g_wil_details_apiSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_apiSubscribeFeatureStateChangeNotification(
          (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)&qword_1400CB588,
          (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
          (void *)0xFFFFFFFFFFFFFFFFLL);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}
