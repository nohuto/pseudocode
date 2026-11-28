/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800024E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800023E0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800028F0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180002DE0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x180002E10 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x1800031A0 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180016854 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180017174 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180017980 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x180019E58 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18001A2B4 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x18001E464 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  unsigned int v4; // r15d
  _BOOL8 v5; // r8
  unsigned int v6; // ebx
  PSRWLOCK v7; // rdi
  int v8; // eax
  char Ptr; // bl
  __int64 v10; // r8
  __int64 v11; // r9
  void *v12; // rbx
  void *v13; // rbx
  void *v14; // rbx
  HANDLE v15; // rax
  _TP_TIMER *ThreadpoolTimer; // rdi
  _TP_TIMER *v17; // rsi
  _FILETIME v18; // rax
  bool v19; // sf
  RTL_SRWLOCK *v20; // rdi
  RTL_SRWLOCK *v21; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v23; // rax
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v26; // [rsp+38h] [rbp-C8h] BYREF
  char v27; // [rsp+3Ah] [rbp-C6h]
  int v28; // [rsp+3Ch] [rbp-C4h]
  __int16 v29; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+48h] [rbp-B8h]
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  char v32; // [rsp+64h] [rbp-9Ch]
  __int16 v33; // [rsp+66h] [rbp-9Ah]
  char v34; // [rsp+68h] [rbp-98h]
  unsigned __int64 Size; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  __int128 v37; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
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
  LPVOID v51; // [rsp+110h] [rbp+10h]

  v4 = (unsigned int)this;
  v5 = a2 < 0;
  v6 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v6 )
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
  if ( !a3 && v6 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage((unsigned int)this, v6, v5);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v7 = qword_18003BF80;
    if ( qword_18003BF80 )
      goto LABEL_6;
    v18 = (_FILETIME)qword_18003BF78;
    if ( !qword_18003BF78 )
    {
      pftDueTime = 0LL;
      v19 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                   qword_18003BF70,
                   &pftDueTime,
                   v5) < 0;
      v18 = (_FILETIME)qword_18003BF78;
      if ( !v19 )
      {
        if ( !qword_18003BF78 )
          v18 = pftDueTime;
        qword_18003BF78 = (__int64)v18;
      }
    }
    v20 = (RTL_SRWLOCK *)(*(_QWORD *)&v18 + 32LL);
    if ( !*(_QWORD *)&v18 )
      v20 = 0LL;
    AcquireSRWLockExclusive(&stru_18003BF88);
    v21 = qword_18003BF80;
    if ( !qword_18003BF80 )
      v21 = v20;
    qword_18003BF80 = v21;
    ReleaseSRWLockExclusive(&stru_18003BF88);
    v7 = qword_18003BF80;
    if ( qword_18003BF80 )
    {
LABEL_6:
      if ( v6 == 254 )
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
        lpMem = 0LL;
        v39 = 0;
        v40 = 0;
        v41 = 0x40000;
        v42 = 1;
        v43 = v10;
        v44 = 2;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v46 = 0LL;
        v47 = 0LL;
        v48 = 0;
        v49 = 0;
        LOBYTE(v11) = 1;
        wil::details_abi::RawUsageIndex::RawUsageIndex(v50, 0LL, v10, v11, 0, 1);
        AcquireSRWLockExclusive(v7);
        wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
          (wil::details_abi::FeatureStateData *)v7,
          (struct wil::details_abi::UsageIndexes *)&v31);
        ReleaseSRWLockExclusive(v7);
        wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v31);
        v12 = v51;
        if ( v51 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v12);
        }
        v13 = v47;
        if ( v47 )
        {
          v23 = GetProcessHeap();
          HeapFree(v23, 0, v13);
        }
        v14 = lpMem;
        if ( lpMem )
        {
          v15 = GetProcessHeap();
          HeapFree(v15, 0, v14);
        }
      }
      else
      {
        if ( v6 > 0xC7 && v6 - 256 > 0xFF )
          return;
        if ( (AcquireSRWLockExclusive(v7), v6 <= 7) && (v8 = 204, _bittest(&v8, v6)) || v6 - 256 <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
            (wil::details_abi::RawUsageIndex *)&v7[1],
            v6,
            v4);
          Ptr = (char)v7[8].Ptr;
        }
        else
        {
          Ptr = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                  &v7[9],
                  v6,
                  v4,
                  a3);
        }
        ReleaseSRWLockExclusive(v7);
        if ( !Ptr )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
      {
        AcquireSRWLockExclusive(&stru_18003BF88);
        if ( !byte_18003BFA9 )
        {
          ThreadpoolTimer = pti;
          if ( pti )
            goto LABEL_35;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v17 = pti;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v17);
            SetLastError(LastError);
          }
          pti = ThreadpoolTimer;
          if ( ThreadpoolTimer )
          {
LABEL_35:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0x124F8u);
            byte_18003BFA9 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_18003BF88);
      }
    }
  }
}
