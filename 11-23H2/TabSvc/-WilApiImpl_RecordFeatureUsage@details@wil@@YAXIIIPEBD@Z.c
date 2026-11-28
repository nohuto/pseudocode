/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180002500
 * Callers:
 *     <none>
 * Callees:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180002A20 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x180002EC0 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180002F50 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x180003070 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800046B0 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z @ 0x180011884 (-RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x180012590 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x180017C40 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180018298 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180018534 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180018E54 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18001BB34 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r14d
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // rdi
  RTL_SRWLOCK *v7; // rdi
  __int64 v8; // rax
  bool v9; // sf
  RTL_SRWLOCK *v10; // rax
  char v11; // bl
  __int64 v12; // r8
  __int64 v13; // r9
  void *v14; // rbx
  HANDLE ProcessHeap; // rax
  void *v16; // rbx
  HANDLE v17; // rax
  void *v18; // rbx
  HANDLE v19; // rax
  _TP_TIMER *v20; // rcx
  _TP_TIMER *ThreadpoolTimer; // rsi
  _TP_TIMER *v22; // rdi
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v26; // [rsp+40h] [rbp-C0h] BYREF
  char v27; // [rsp+42h] [rbp-BEh]
  int v28; // [rsp+44h] [rbp-BCh]
  __int16 v29; // [rsp+48h] [rbp-B8h]
  __int128 v30; // [rsp+50h] [rbp-B0h]
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  char v32; // [rsp+64h] [rbp-9Ch]
  __int16 v33; // [rsp+66h] [rbp-9Ah]
  char v34; // [rsp+68h] [rbp-98h]
  unsigned __int64 Size; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  __int128 v37; // [rsp+80h] [rbp-80h]
  LPVOID v38; // [rsp+90h] [rbp-70h]
  __int16 v39; // [rsp+98h] [rbp-68h]
  char v40; // [rsp+9Ah] [rbp-66h]
  int v41; // [rsp+A0h] [rbp-60h]
  char v42; // [rsp+A4h] [rbp-5Ch]
  __int16 v43; // [rsp+A6h] [rbp-5Ah]
  char v44; // [rsp+A8h] [rbp-58h]
  __m128i si128; // [rsp+B0h] [rbp-50h]
  __int128 v46; // [rsp+C0h] [rbp-40h]
  LPVOID v47; // [rsp+D0h] [rbp-30h]
  __int16 v48; // [rsp+D8h] [rbp-28h]
  char v49; // [rsp+DAh] [rbp-26h]
  _BYTE v50[48]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+110h] [rbp+10h]

  v3 = a3;
  v4 = (unsigned int)this;
  v5 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v5 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
      &wil::details::g_featureStateManager,
      (unsigned int)this,
      a2,
      a3);
    return;
  }
  if ( !a3 && v5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(this, v5, a2 >> 31);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v6 = qword_18003F010;
    if ( qword_18003F010 )
      goto LABEL_24;
    wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
    if ( qword_18003F010 )
    {
      v7 = 0LL;
    }
    else
    {
      v8 = qword_18003F008;
      if ( !qword_18003F008 )
      {
        v25 = 0LL;
        v9 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                    qword_18003F000,
                    &v25) < 0;
        v8 = qword_18003F008;
        if ( !v9 )
        {
          if ( !qword_18003F008 )
            v8 = v25;
          qword_18003F008 = v8;
        }
      }
      v7 = (RTL_SRWLOCK *)(v8 + 32);
      if ( !v8 )
        v7 = 0LL;
    }
    AcquireSRWLockExclusive(&stru_18003F018);
    v10 = qword_18003F010;
    if ( !qword_18003F010 )
      v10 = v7;
    qword_18003F010 = v10;
    ReleaseSRWLockExclusive(&stru_18003F018);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
    v6 = qword_18003F010;
    if ( qword_18003F010 )
    {
LABEL_24:
      if ( v5 == 254 )
      {
        v31 = 0x40000;
        v32 = 1;
        v33 = 4;
        v34 = 0;
        v26 = 4;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v30 = 0LL;
        Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v26);
        v36 = 0LL;
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0;
        v40 = 0;
        v41 = 0x40000;
        v42 = 1;
        v43 = v12;
        v44 = 2;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v46 = 0LL;
        v47 = 0LL;
        v48 = 0;
        v49 = 0;
        LOBYTE(v13) = 1;
        wil::details_abi::RawUsageIndex::RawUsageIndex(v50, 0LL, v12, v13, 0, 1);
        AcquireSRWLockExclusive(v6);
        wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
          (wil::details_abi::FeatureStateData *)v6,
          (struct wil::details_abi::UsageIndexes *)&v31);
        ReleaseSRWLockExclusive(v6);
        wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v31);
        v14 = lpMem;
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v14);
        }
        v16 = v47;
        if ( v47 )
        {
          v17 = GetProcessHeap();
          HeapFree(v17, 0, v16);
        }
        v18 = v38;
        if ( v38 )
        {
          v19 = GetProcessHeap();
          HeapFree(v19, 0, v18);
        }
      }
      else
      {
        if ( v5 > 0xC7 && v5 - 256 > 0xFF )
          return;
        AcquireSRWLockExclusive(v6);
        v11 = wil::details_abi::UsageIndexes::RecordFeatureUsage(&v6[1], v4, v5, v3);
        ReleaseSRWLockExclusive(v6);
        if ( !v11 )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
      {
        AcquireSRWLockExclusive(&stru_18003F018);
        if ( !byte_18003F039 )
        {
          v20 = pti;
          if ( pti )
            goto LABEL_43;
          wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)_lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v22 = pti;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v22);
            SetLastError(LastError);
          }
          pti = ThreadpoolTimer;
          wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
          v20 = pti;
          if ( pti )
          {
LABEL_43:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v20, &pftDueTime, 0, 0x124F8u);
            byte_18003F039 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_18003F018);
      }
    }
  }
}
