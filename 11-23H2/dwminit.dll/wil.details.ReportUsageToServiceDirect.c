/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAU1@@Z$1?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@XZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  int v8; // r14d
  unsigned int v10; // edi
  unsigned int v11; // r8d
  unsigned __int32 v12; // eax
  unsigned __int32 v13; // ett
  int v14; // edx
  signed __int32 v15; // eax
  char v16; // r10
  signed __int32 v17; // r9d
  signed __int32 v18; // ett
  __int64 v19; // r8
  __int64 *v20; // rax
  void (__fastcall *v21)(__int64 *, __int64 (__fastcall *)(void *), __int64); // r9
  int Source; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v24; // [rsp+38h] [rbp-28h]
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]

  v26 = 0LL;
  v8 = a3;
  v10 = 1;
  v25 = 0LL;
  switch ( a5 )
  {
    case 0u:
      goto LABEL_34;
    case 1u:
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5, a3, &v25);
      goto LABEL_35;
    case 2u:
    case 3u:
      goto LABEL_17;
    case 4u:
LABEL_34:
      wil_details_FeatureReporting_IncrementUsageInCache(a1, a5, a3, &v25);
      goto LABEL_35;
    case 5u:
      goto LABEL_33;
  }
  if ( a5 - 6 >= 2 )
  {
    v11 = a5 - 320;
    if ( a5 - 320 >= 0x40 )
    {
      goto LABEL_16;
    }
    v12 = *((_DWORD *)a1 + 1);
    do
    {
      LODWORD(v26) = (v12 & 0x10) != 0 && ((v12 >> 5) & 0x3F) == v11;
      v13 = v12;
      v12 = _InterlockedCompareExchange(a1 + 1, (32 * (v11 & 0x3F)) | v12 & 0xFFFFF81F | 0x10, v12);
    }
    while ( v13 != v12 );
    if ( !(_DWORD)v26 )
    {
LABEL_16:
      DWORD2(v25) = a5;
      DWORD1(v25) = 1;
    }
    goto LABEL_35;
  }
LABEL_17:
  v14 = 0;
  switch ( a5 )
  {
    case 2u:
      v14 = 2;
      break;
    case 3u:
      v14 = 8;
      break;
    case 6u:
      v14 = 4;
      break;
    case 7u:
      v14 = 16;
      break;
  }
  v15 = *a1;
  do
  {
    v16 = v15;
    v17 = v15 | v14 | 1;
    LODWORD(v26) = (v15 | v14) == v15;
    if ( (v15 | v14) == v15 )
    {
      v17 = v15 | v14;
    }
    v18 = v15;
    v15 = _InterlockedCompareExchange(a1, v17, v15);
  }
  while ( v18 != v15 );
  LODWORD(v25) = (v17 & 1) != 0 && (v16 & 1) == 0;
LABEL_35:
  if ( g_wil_details_RecordSRUMFeatureUsage && (!a5 || a5 - 100 <= 0x31) )
  {
    g_wil_details_RecordSRUMFeatureUsage(57566014LL, a5, 1LL);
  }
  if ( (_DWORD)v25
    && wil::details::g_enabledStateManager
    && !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    Source = 57566014;
    v24 = a1;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1800162F8, &Source, 0x10uLL);
    wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
      &qword_1800162D8,
      &byte_1800162E0,
      &wil::details::g_enabledStateManager);
    ReleaseSRWLockExclusive(&SRWLock);
  }
  v19 = DWORD1(v25);
  if ( DWORD1(v25) )
  {
    if ( g_wil_details_internalRecordFeatureUsage )
    {
      g_wil_details_internalRecordFeatureUsage(57566014LL);
    }
    else if ( g_wil_details_apiRecordFeatureUsage )
    {
      g_wil_details_apiRecordFeatureUsage(57566014LL);
    }
  }
  if ( !(_DWORD)v26 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !qword_1800162F0 )
    {
      v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (*)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned __int64,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>>>::operator&(&qword_1800162F0);
      v21 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v21 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v21(v20, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
      else
      {
        *v20 = 0LL;
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( v8 )
  {
    if ( g_wil_details_internalRecordFeatureUsage )
    {
      g_wil_details_internalRecordFeatureUsage(57566014LL);
    }
    else if ( g_wil_details_apiRecordFeatureUsage )
    {
      g_wil_details_apiRecordFeatureUsage(57566014LL);
    }
  }
  if ( (_DWORD)v26 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook )
  {
    LOBYTE(v19) = a8;
    g_wil_details_realtimeFeatureUsageHook(57566014LL, a5, v19);
  }
  return v10;
}
