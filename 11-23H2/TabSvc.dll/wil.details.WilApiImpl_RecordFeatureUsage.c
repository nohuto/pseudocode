/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 *     ?RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  int v4; // r14d
  unsigned int v5; // ebx
  PSRWLOCK v6; // rdi
  RTL_SRWLOCK *v7; // rdi
  __int64 v8; // rax
  bool v9; // sf
  RTL_SRWLOCK *v10; // rax
  char v11; // bl
  __int64 v12; // rcx
  __int16 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  const struct wil::details_abi::RawUsageIndex *v16; // r9
  void *v17; // rbx
  HANDLE ProcessHeap; // rax
  void *v19; // rbx
  HANDLE v20; // rax
  void *v21; // rbx
  HANDLE v22; // rax
  _TP_TIMER *v23; // rcx
  _TP_TIMER *ThreadpoolTimer; // rsi
  _TP_TIMER *v25; // rdi
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v29; // [rsp+40h] [rbp-C0h] BYREF
  char v30; // [rsp+42h] [rbp-BEh]
  int v31; // [rsp+44h] [rbp-BCh]
  __int16 v32; // [rsp+48h] [rbp-B8h]
  __int128 v33; // [rsp+50h] [rbp-B0h]
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  char v35; // [rsp+64h] [rbp-9Ch]
  __int16 v36; // [rsp+66h] [rbp-9Ah]
  char v37; // [rsp+68h] [rbp-98h]
  __int64 Size; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-88h]
  __int128 v40; // [rsp+80h] [rbp-80h]
  LPVOID v41; // [rsp+90h] [rbp-70h]
  __int16 v42; // [rsp+98h] [rbp-68h]
  char v43; // [rsp+9Ah] [rbp-66h]
  int v44; // [rsp+A0h] [rbp-60h]
  char v45; // [rsp+A4h] [rbp-5Ch]
  __int16 v46; // [rsp+A6h] [rbp-5Ah]
  char v47; // [rsp+A8h] [rbp-58h]
  __m128i si128; // [rsp+B0h] [rbp-50h]
  __int128 v49; // [rsp+C0h] [rbp-40h]
  LPVOID v50; // [rsp+D0h] [rbp-30h]
  __int16 v51; // [rsp+D8h] [rbp-28h]
  char v52; // [rsp+DAh] [rbp-26h]
  _BYTE v53[48]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+110h] [rbp+10h]

  v4 = (int)this;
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
      (int)this,
      a2,
      a3);
    return;
  }
  if ( !a3 && v5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage((int)this, a2, a2 >> 31);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v6 = qword_18003F010;
    if ( qword_18003F010 )
    {
      goto LABEL_24;
    }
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
        v28 = 0LL;
        v9 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                    qword_18003F000,
                    &v28) < 0;
        v8 = qword_18003F008;
        if ( !v9 )
        {
          if ( !qword_18003F008 )
          {
            v8 = v28;
          }
          qword_18003F008 = v8;
        }
      }
      v7 = (RTL_SRWLOCK *)(v8 + 32);
      if ( !v8 )
      {
        v7 = 0LL;
      }
    }
    AcquireSRWLockExclusive(&stru_18003F018);
    v10 = qword_18003F010;
    if ( !qword_18003F010 )
    {
      v10 = v7;
    }
    qword_18003F010 = v10;
    ReleaseSRWLockExclusive(&stru_18003F018);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
    v6 = qword_18003F010;
    if ( qword_18003F010 )
    {
LABEL_24:
      if ( v5 == 254 )
      {
        v34 = 0x40000;
        v35 = 1;
        v36 = 4;
        v37 = 0;
        v29 = 4;
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0LL;
        Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v29);
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0;
        v43 = 0;
        v44 = 0x40000;
        v45 = 1;
        v46 = v13;
        v47 = 2;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v49 = 0LL;
        v50 = 0LL;
        v51 = 0;
        v52 = 0;
        wil::details_abi::RawUsageIndex::RawUsageIndex((__int64)v53, 0, v13, 1, 0, 1);
        AcquireSRWLockExclusive(v6);
        wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
          (wil::details_abi::FeatureStateData *)v6,
          (struct wil::details_abi::UsageIndexes *)&v34);
        ReleaseSRWLockExclusive(v6);
        wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v34, v14, v15, v16);
        v17 = lpMem;
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v17);
        }
        v19 = v50;
        if ( v50 )
        {
          v20 = GetProcessHeap();
          HeapFree(v20, 0, v19);
        }
        v21 = v41;
        if ( v41 )
        {
          v22 = GetProcessHeap();
          HeapFree(v22, 0, v21);
        }
      }
      else
      {
        if ( v5 > 0xC7 && v5 - 256 > 0xFF )
        {
          return;
        }
        AcquireSRWLockExclusive(v6);
        v11 = wil::details_abi::UsageIndexes::RecordFeatureUsage(&v6[1], v4, v5, a3);
        ReleaseSRWLockExclusive(v6);
        if ( !v11 )
        {
          return;
        }
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v12)) )
      {
        AcquireSRWLockExclusive(&stru_18003F018);
        if ( !byte_18003F039 )
        {
          v23 = pti;
          if ( pti )
          {
            goto LABEL_43;
          }
          wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)_lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v25 = pti;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v25);
            SetLastError(LastError);
          }
          pti = ThreadpoolTimer;
          wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
          v23 = pti;
          if ( pti )
          {
LABEL_43:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v23, &pftDueTime, 0, 0x124F8u);
            byte_18003F039 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_18003F018);
      }
    }
  }
}
